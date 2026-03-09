#include <iostream>


void print(const int arr[], int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i];
        if (i < size - 1) {
            std::cout << " ";
        }
    }
    std::cout << std::endl;
}

void reverse(int arr[], int size) {
    for (int i = 0; i < size / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}


void swap(int* a, int* b) {
    int temp = *a;  
    *a = *b;        
    *b = temp;      
}

int main() {

    setlocale(LC_CTYPE, "rus");

    // Задача 1
    int arr1[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9 };
    int arr2[] = { 6, 5, 4, 8 };
    int arr3[] = { 1, 4, 3, 7, 5 };

    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    int size2 = sizeof(arr2) / sizeof(arr2[0]);
    int size3 = sizeof(arr3) / sizeof(arr3[0]);

    print(arr1, size1);
    print(arr2, size2);
    print(arr3, size3);
    
    std::cout << std::endl;

    // Задача 2
    int a = 5;
    int b = 8;

    std::cout << "a = " << a << ", b = " << b << std::endl;

    swap(&a, &b);

    std::cout << "a = " << a << ", b = " << b << std::endl;

    std::cout << std::endl;

    //Задача 3
    int arr[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9 };
    int size = sizeof(arr) / sizeof(arr[0]);

    std::cout << "До функции reverse: ";
    print(arr, size);

    reverse(arr, size);

    std::cout << "После функции reverse: ";
    print(arr, size);

    return 0;
}
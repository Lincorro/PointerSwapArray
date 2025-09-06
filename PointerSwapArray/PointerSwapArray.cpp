/*Напишите функцию, принимающую указатель на тип int, по которому размещены десять переменных типа int. 
Функция ничего не возвращает, но по тому же указателю элементы должны располагаться в обратном порядке.*/

#include <iostream>

using namespace std;

void swapArr(int* first, int size) {
    for (size_t i = 0; i < size/2; i++)
    {
        int temp = *(first + (size -1 - i));
        *(first + (size-1 - i)) = *(first + i);
        *(first + i) = temp;
    }
}

int main()
{
    
    int arr[] = { 0,1,2,3,4,5,6,7,8,9 };
    cout << *arr << endl;
    swapArr(arr, sizeof(arr)/sizeof(arr[0]));
    cout << *arr << endl;
}

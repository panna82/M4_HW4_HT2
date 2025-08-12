#include <iostream>
#include "Windows.h"

void print_arr(int* arr, int lsize, int fsize)
{
    std::cout << "Динамический массив: ";
    for (int i = 0; i < fsize; i++)
    {
        if (i < lsize) std::cout << arr[i] << " ";
        else std::cout << "_ ";
    }
    std::cout << std::endl;
}
int *add_arr(int* arr, int* lsize, int* fsize, int elem)
{
    if (*lsize < *fsize) 
    {
        arr[*lsize] = elem; 
        *lsize = *lsize +1;
        return arr;
    }
    else
    {       
        int* new_arr = new int[*fsize * 2]{0};
        *fsize = *fsize * 2; 
        for (int i = 0; i < *lsize; i++) new_arr[i] = arr[i];
        new_arr[*lsize] = elem;
        *lsize = *lsize + 1;
        delete[] arr;
        return new_arr;
    }
}

int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    int fsize = 0;
    int lsize = 0;
    int elem = 1;

    std::cout << "Введите фактичеcкий размер массива: ";
    std::cin >> fsize;
    std::cout << "Введите логический размер массива: ";
    std::cin >> lsize;
    if (lsize > fsize) std::cout << "Ошибка! Логический размер массива не может превышать фактический!";
    else
    {
        int* arr = new int[fsize];
        for (int i = 0; i < lsize; i++)
        {
            std::cout << "Введите arr[" << i << "]: ";
            std::cin >> arr[i];
        }
        print_arr(arr,lsize, fsize);
        while (elem != 0)
        {
            std::cout << "Введите элемент для добавления: ";
            std::cin >> elem;
            arr= add_arr(arr, &lsize, &fsize, elem);
            print_arr(arr, lsize, fsize);
        }
    }

    return 0;
}

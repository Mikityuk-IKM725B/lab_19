#include <iostream>
#include <windows.h> 
using namespace std;
template <typename T>
void insertionSortAndPrint(T arr[], int size) 
{
    for (int i = 1; i < size; i++) 
    {
        T key = arr[i]; 
        int j = i - 1;
        while (j >= 0 && arr[j] > key) 
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key; 
    }
    for (int i = 0; i < size; i++) 
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}
int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    const int intSize = 6;
    int intArray[intSize] = { 45, -7, 12, 0, 8, 3 };
    cout << "Тестування шаблону для типу INT" << endl;
    cout << "Оригінальний масив: 45 -7 12 0 8 3" << endl;
    cout << "Відсортований масив: ";
    insertionSortAndPrint(intArray, intSize);
    cout << endl;
    const int doubleSize = 5;
    double doubleArray[doubleSize] = { 5.5, -1.2, 0.44, 11.1, 3.2 };
    cout << "Тестування шаблону для типу DOUBLE" << endl;
    cout << "Оригінальний масив: 5.5 -1.2 0.44 11.1 3.2" << endl;
    cout << "Відсортований масив: ";
    insertionSortAndPrint(doubleArray, doubleSize);
    cout << endl;
    const int charSize = 5;
    char charArray[charSize] = { 'z', 'a', 'f', 'c', 'b' };
    cout << "Тестування шаблону для типу CHAR" << endl;
    cout << "Оригінальний масив: z a f c b" << endl;
    cout << "Відсортований масив: ";
    insertionSortAndPrint(charArray, charSize);
    cout << endl;
    return 0;
}
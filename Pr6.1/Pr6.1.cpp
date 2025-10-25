#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <Windows.h>
using namespace std;

// Рекурсивне заповнення масиву випадковими числами
void Create(int* a, const int size, const int Low, const int High, int i = 0)
{
    a[i] = Low + rand() % (High - Low + 1);
    if (i < size - 1)
        Create(a, size, Low, High, i + 1);
}

// Рекурсивне виведення масиву
void Print(int* a, const int size, int i = 0)
{
    cout << "a[" << setw(2) << i << "] = " << setw(4) << a[i] << endl;
    if (i < size - 1)
        Print(a, size, i + 1);
    else
        cout << endl;
}

// Перевірка критерію (від’ємне або непарне)
bool IsMatch(int x)
{
    return (x < 0 || x % 2 != 0);
}

// Рекурсивне обчислення суми елементів за критерієм
int Sum(int* a, const int size, int i = 0)
{
    if (i >= size)
        return 0;
    else
        return (IsMatch(a[i]) ? a[i] : 0) + Sum(a, size, i + 1);
}

// Рекурсивний підрахунок кількості елементів за критерієм
int Count(int* a, const int size, int i = 0)
{
    if (i >= size)
        return 0;
    else 
        return (IsMatch(a[i]) ? 1 : 0) + Count(a, size, i + 1);
}

// Рекурсивна заміна елементів, що задовольняють критерій, на нулі
void Replace(int* a, const int size, int i = 0)
{
    if (IsMatch(a[i]))
        a[i] = 0;
    if (i < size - 1)
        Replace(a, size, i + 1);
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);


    srand((unsigned)time(0));

    const int N = 24;
    int a[N];
    const int Low = -50;
    const int High = 15;

    cout << "Початковий масив:"<<endl;
    Create(a, N, Low, High);
    Print(a, N);

    int count = Count(a, N);
    int sum = Sum(a, N);

    cout << "Кількість елементів, що відповідають критерію: " << count << endl;
    cout << "Сума цих елементів: " << sum << endl;

    Replace(a, N);

    cout << "Модифікований масив:"<<endl;
    Print(a, N);

    return 0;
}


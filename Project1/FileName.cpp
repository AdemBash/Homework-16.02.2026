#include <iostream>
using namespace std;

int countPositive(int arr[], int size) 
{
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] > 0)
            count++;
    }
}

int countNegative(int arr[], int size) 
{
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] < 0)
            count++;
    }
}

int countZero(int arr[], int size) 
{
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] == 0)
            count++;
    }
}

int main() {
    int n;

    cout << "Введіть кількість елементів масиву: ";
    cin >> n;

    int arr[100];

    cout << "Введіть елементи масиву:\n";
    for (int i = 0; i < n; i++) 
    {
        cin >> arr[i];
    }

    cout << "Кількість додатних елементів: " << countPositive(arr, n) << endl;
    cout << "Кількість від'ємних елементів: " << countNegative(arr, n) << endl;
    cout << "Кількість нульових елементів: " << countZero(arr, n) << endl;
}
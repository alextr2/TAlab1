#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;

int main() 
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    double a, b, c;
    cout << "Введіть довжини сторін трикутника (a, b, c): ";
    cin >> a >> b >> c;

    if (a > 0 && b > 0 && c > 0 &&
        a + b > c && a + c > b && b + c > a) 
    {
        double P = a + b + c;
        double p = P / 2;
        double S = sqrt(p * (p - a) * (p - b) * (p - c));
        cout << "P = " << P << endl;
        cout << "S = " << S << endl;
    }
    else 
    {
        cout << "Такого трикутника не існує" << endl;
    }
    return 0;
}

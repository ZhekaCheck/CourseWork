#include <iostream>
#include <cstdlib>
using namespace std;
int main()
{
    setlocale(0, "");
    int number;
    do
    {
        cout << "Какую лабораторную хотите открыть?" << endl;
        cin >> number;
        switch (number)
        {
        case 1:
            system("C:\\Users\\zheka\\source\\repos\\FirstLabWork\\x64\\Debug\\FirstLabWork.exe");
            break;
        case 2:
            system("C:\\Users\\zheka\\source\\repos\\test2\\x64\\Debug\\test2.exe");
            break;
        case 3:
            system("C:\\Users\\zheka\\source\\repos\\ThirdLabWork\\x64\\Debug\\ThirdLabWork.exe");
            break;
        case 4:
            system("C:\\Users\\zheka\\source\\repos\\FourthLab\\x64\\Debug\\FourthLab.exe");
            break;
        default:
            cout << "Такой работы нет" << endl;
            break;
        }
        cout << endl;
    } while (number);
    return 0;
}

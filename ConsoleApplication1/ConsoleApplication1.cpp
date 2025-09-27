#include <iostream>
using namespace std;

int main()
{
    int a = 0;
    int b = 0;
    cout << "enter number ";
    cin >> a;
    int i = 0;
    while (i < a)
    {
        i++;
        cout << i << endl;
    }

    i = 0;
    a = 0;

    cout << "enter first number ";
    cin >> a;
    i = a;
    cout << "enter second number ";
    cin >> b;
    cout << "ALL NUMBERS" << endl;
    while (i <= b)
    {
        cout << i << endl;
        i++;
    }
    i = a;

    cout << "ALL EVEN NUMBERS\n";

    while (i < b)
    {
        if (i % 2 == 0) cout << i << "\n";
        i++;
    }

    cout << "ALL ODD NUMBERS\n";
    i = a;

    while (i < b)
    {
        if (i % 2 != 0) cout << i << "\n";
        i++;
    }

    cout << "ALL NUMBERS THAT CAN BE DIVIDED BY 7\n";
    i = a;

    while (i < b)
    {
        if (i % 7 == 0) cout << i << "\n";
        i++;
    }

    int nakop = 0;
    cout << "enter first number ";
    cin >> a;
    i = a;
    cout << "enter second number ";
    cin >> b;
    while (i <= b)
    {
        nakop += i;
        i++;
    }
    cout << "sum of the numbers " << nakop << endl;
    nakop = 0;
    cout << "enter number ";
    cin >> a;
    while (a != 0)
    {
        nakop += a;
        cout << "enter number ";
        cin >> a;
    }
    cout << "sum of the numbers " << nakop << endl;

    srand(time(0));
    int randn = (rand() % 500) + 1;
    int answ = 0;
    int tries = 0;

    do {
        cout << "enter number ";
        cin >> answ;
        if (answ > randn)
        {
            cout << "your number is bigger\n";
        }
        if (answ < randn)
        {
            cout << "your number is smaller\n";
        }
        if (answ = 0)
        {
            answ = randn;
        }
        tries++;
    } while (answ != randn);
    cout << "you`ve guessed the number, it took you " << tries << " tries!\n";

}
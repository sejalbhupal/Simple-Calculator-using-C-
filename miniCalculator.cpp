#include <iostream>
using namespace std;

void miniCalculator()
{
    cout << "Welcome to Calculator" << endl;
    cout << "--------------------------------" << endl;

    int num1, num2;
    char choice;

    while (true)
    {
        cout << "Enter < + > for Addition" << endl;
        cout << "Enter < - > for Subtraction" << endl;
        cout << "Enter < * > for Multiplication" << endl;
        cout << "Enter < / > for Division" << endl;
        cout << "Enter < % > for remainder" << endl;
        cout << "Enter < E > for Exit ...!" << endl;
        cout << "Enter your choice: " ;

        cin >> choice;
        system("clear");

        cout << "--------------------------------" << endl << endl;

        switch (choice)
        {
        case '+':
            cin >> num1 >> num2;
            cout << num1 << " + " << num2 << " = " << num1 + num2;
            break;

        case '-':
            cin >> num1 >> num2;
            cout << num1 << " - " << num2 << " = " << num1 - num2;
            break;

        case '*':
            cin >> num1 >> num2;
            cout << num1 << " * " << num2 << " = " << num1 * num2;
            break;

        case '/': {
            float n1, n2;
            cin >> n1 >> n2;
            cout << n1 << " / " << n2 << " = " << n1 / n2;
            break;
        }

        case '%':
            cin >> num1 >> num2;
            cout << num1 << " % " << num2 << " = " << num1 % num2;
            break;

        case 'E':
            cout << "Thank You" << endl;
            return;   // 🔴 stops the infinite loop

        default:
            cout << "Enter valid choice" << endl;
        }

        cout << endl;
    }
}

int main()
{
    miniCalculator();
    return 0;
}

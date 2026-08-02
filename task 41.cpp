#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    string operation;
    float number1, number2;
    cout << "enter first number: ";
    cin >> number1;
    cout << "enter operation (+, -, *, /): ";
    cin >> operation;
    cout << "enter second number: ";
    cin >> number2;
    if(operation == "+")
    {
        cout << number1+number2;
    }
    else if(operation == "-")
    {
        cout << number1-number2;
    }
    else if(operation == "*")
    {
        cout << number1*number2;
    }
    else if(number2 == 0)
    {
        cout << "Error! Division by 0 is not allowed";
    }
    else
    {
        cout << number1 / number2;
    }
    return 0;
}
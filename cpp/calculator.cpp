#include <iostream>
#include <math.h>
using namespace std;

int calculate(int a, int b, char op) {
    int result;
    if (op == '+') {
        result = a + b;
    }
    else if (op == '-') {
        result = a - b;
    }
    else if (op == '*') {
        result = a * b;
    }
    else if (op == '/') {
        result = a / b;
    }
    else {
        cout << "Invalid operator";
        return 0;
    }
    return result;
}

int main() {
    int num1, num2;
    char operation;
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;
    cout << "Enter an operator (+, -, *, /): ";
    cin >> operation;

    int result = calculate(num1, num2, operation);
    cout << "Result: " << result << endl;

    return 0;
}

/*******************************************
* Название: Удалённый доступ - Калькулятор *
* Вариант: 1                               *
* Выполнил: Горбунов Роман                 *
* *****************************************/
#include <iostream>
using namespace std;

int main() {
  double a, b;
  char operation;

  cout << "Enter the first number: ";
  cin >> a;

  cout << "Enter an operation (+, -, *, /): ";
  cin >> operation;

  cout << "Enter the second number: ";
  cin >> b;

  switch (operation) {
  case '+':
    cout << "Result: " << a + b << endl;
    break;

  case '-':
    cout << "Result: " << a - b << endl;
    break;

  case '*':
    cout << "Result: " << a * b << endl;
    break;

  case '/':
    if (b == 0) {
      cout << "Error: Division by zero is not allowed!" << endl;
    }
    else {
      cout << "Result: " << a / b << endl;
    }
    break;

  default:
    cout << "Error: Unknown operation!" << endl;
  }

  return 0;
}

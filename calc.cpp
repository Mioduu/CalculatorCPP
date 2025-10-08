using namespace std;

#include <iostream>
#include <cmath>

int main() {

    int operation;
    double firstNumber, secondNumber, answer;
    int additionalOperations;
    double base, exponent;
    double number;

    while (true) {
        cout << "Wybierz operacje cwelu: 1 = Dodawanie | 2 = Odejmowanie | 3 = Mnozenie | 4 = Dzielenie | 5 = Inne |\n";
        cin >> operation;
        if (operation == 5) {
            cout << "Wybierz operacje: 1 = Potęgowanie | 2 = Pierwiastkowanie\n";
            cin >> additionalOperations;      
        } else if (operation >= 1 && operation <= 4) {
            cout << "Wybierz pierwszy numer: \n";
            cin >> firstNumber;
            cout << "Wybierz drugi numer: \n";
            cin >> secondNumber;
        } else {
            cout << "Niepoprawny numer, spróbuj ponownie\n";
            continue;
        }

        switch(operation) {
            case 1:
                answer = firstNumber + secondNumber;
                cout << "Wynik = " << answer << "\n\n";
                break;
            case 2:
                answer = firstNumber - secondNumber;
                cout << "Wynik = " << answer << "\n\n";
                break;
            case 3:
                answer = firstNumber * secondNumber;
                cout << "Wynik = " << answer << "\n\n";
                break;
            case 4:
                if (secondNumber != 0) {
                    answer = firstNumber / secondNumber;
                    cout << "Wynik = " << answer << "\n\n";
                } else {
                    cout << "Nie mozna dzielic przez 0!\n";
                    continue;
                }
                break;
            case 5:
            if (additionalOperations == 1) {
                cout << "Podaj podstawe: \n";
                cin >> base;
                cout << "Podaj wykładnik: \n";
                cin >> exponent;
                double powResult = pow(base, exponent);
                cout << base << " do potęgi " << exponent << " = " << powResult << "\n\n";
            } else if (additionalOperations == 2) {
                cout << "Podaj numer do pierwiastkowania: ";
                cin >> number;
                if (number != 0) {
                    double sqrtResult = sqrt(number); 
                    cout << "Wynik z pierwiastkowania to: " << sqrtResult << "\n\n";
                } else if (number <= 0) {
                    cout << "Nie można pierwiastkować liczby ujemnej\n\n";
                } 
            break;
            default:
            cout << "Niepoprawny numer operacji, spróbuj ponownie\n\n"; 
            continue;
        }
    }
    }
    return 0; 
}
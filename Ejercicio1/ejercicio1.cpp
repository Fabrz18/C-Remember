#include <iostream>

using namespace std;

int suma(int a, int b) {
    return a + b;
}
int resta(int a, int b) {
    return a - b;
}
int multiplicacion(int a, int b) {
    return a * b;
}
int division(int a, int b) {
    if (b == 0) {
        cout << "Error: División por cero" << endl;
        return 0;
    }
    return a / b;
}

void menu() {
    char opcion;
    bool valido;
    int num1, num2;
    while (true)
    {
        valido = false;
        cout << "Seleccione una operación:" << endl;
        cout << "1. Suma" << endl;
        cout << "2. Resta" << endl;
        cout << "3. Multiplicación" << endl;
        cout << "4. División" << endl;
        cout << "0. Salir" << endl;
        cout << "Opción: "; 
        cin >> opcion;
        cin.ignore();

        if ((opcion >= '0' && opcion <= '4')) {
            if (opcion == '0') {
            cout << "Saliendo..." << endl;
            break;
            }
            cout << "Ingrese el numero 1: ";
            cin >> num1;
            cout << "Ingrese el numero 2: ";
            cin >> num2;
            valido = true;
        } else {
            cout << "Opción no válida" << endl;
            continue;
        }
         switch (opcion)
        {
        case '1':
            cout << "Resultado de la suma: " << suma(num1, num2) << endl;
            break;
        case '2':
            cout << "Resultado de la resta: " << resta(num1, num2) << endl;
            break;
        case '3':
            cout << "Resultado de la multiplicación: " << multiplicacion(num1, num2) << endl;
            break;
        case '4':
            cout << "Resultado de la división: " << division(num1, num2) << endl;
            break;
        }
    }
    
}
int main() {
    menu();
    return 0;
}
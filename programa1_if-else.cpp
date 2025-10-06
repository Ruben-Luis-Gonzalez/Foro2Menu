//Programa que hace un menú usando while y if else
#include <iostream>

using namespace std;

int main() {
    bool continuar = true;
    int opcion;

    while (continuar) {
    cout << "====MENU====" << endl;
    cout << "1.Tortas" << endl;
    cout << "2.Palomitas" << endl;
    cout << "3.Agua" << endl;
    cout << "4.Salir" << endl;
    cin >> opcion;

        if (opcion == 1) {
            cout << "El costo es de 35 pesos." << endl;
        }
        else if (opcion == 2) {
            cout << "El costo es de 15 pesos." << endl;
        }
        else if (opcion == 3 ) {
            cout << "El costo es de 8 pesos." << endl;
        }
        else if (opcion == 4) {
            continuar = false;
        }
        else {
            cout << "Ingrese un valor valido" << endl;
        }
    }
    cout << "Programa terminado" << endl;

    return 0;
}
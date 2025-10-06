//Programa que hace un menú usando while y switch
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

        switch (opcion)
        {
        case 1:
            cout << "El costo es de 35 pesos." << endl;
            break;
        case 2:
            cout << "El costo es de 15 pesos." << endl;
            break;
        case 3:
            cout << "El costo es de 8 pesos." << endl;
            break;
        case 4:
            continuar = false;
            break;
        default:
            cout << "Ingrese un valor valido" << endl;
            break;
        }
    }
    cout << "Programa terminado";

    return 0;
}
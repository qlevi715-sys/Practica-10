#include <iostream>
using namespace std;

int contarDigitos(int n) {
    if (n < 10)
        return 1;
    else
        return 1 + contarDigitos(n / 10);
}

int main() {
    int numero;
    cout << "Ingrese un número entero positivo: ";
    cin >> numero;

    cout << "El número tiene " << contarDigitos(numero) << " dígitos." << endl;

    return 0;
}

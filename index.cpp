#include <iostream>
using namespace std;

void decimalBinario(int n) {
    if (n == 0 || n == 1) {
        cout << n;
        return;
    }

    decimalBinario(n / 2);

    cout << n % 2;
}

int main() {
    int numero;
    cout << "Ingrese un número entero positivo: ";
    cin >> numero;

    cout << "El número binario es: ";
    decimalBinario(numero);
    cout << endl;

    return 0;
}

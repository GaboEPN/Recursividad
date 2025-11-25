//ESTEBAN GABRIEL LUNA CADENA

#include <iostream>
using namespace std;

void abrirmuneca(int numero) {
    if (numero == 1) {
        cout << "Abra la muñeca";
        return;
    }
    cout << "Abriendo la muñeca " << numero << endl;
    abrirmuneca(numero - 1);
}

int main() {
    abrirmuneca(8);
    return 0;

}
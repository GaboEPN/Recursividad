//ESTEBAN GABRIEL LUNA CADENA
//hacer la serie de fibonacci, con recursividad, imprimir la serie completa.

#include <iostream>
using namespace std;

void fibonacci(int n) {
    static int a = 0, b = 1;
    if (n > 0) {
        cout << a << " ";
        int c = a + b;
        a = b;
        b = c;
        fibonacci(n - 1);
        } else {
        cout << endl;
    } 
    return;
}

int main() {

    fibonacci(10);
    return 0;
}
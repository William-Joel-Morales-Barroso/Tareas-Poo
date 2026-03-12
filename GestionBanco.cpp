#include <iostream>
using namespace std;

class cuentaBancaria {
private:
    int id;
    string nroCuenta;
    double saldo;

public:
    string propietario;

    cuentaBancaria(int i, string nro, string nombre) {
        id = i;
        nroCuenta = nro;
        propietario = nombre;
        saldo = 0.0;
    }
    
    void depositar(double monto) {
        if (monto > 0) {
            saldo += monto;
            cout << "Deposito realizado: $" << monto << endl;
        } else {
            cout << "Error: no se permiten montos negativos o cero." << endl;
        }
    }

    bool retirar(double monto) {
        if (monto <= 0) {
            cout << "Error: monto invalido." << endl;
            return false;
        }

        if (monto > saldo) {
            cout << "Error: fondos insuficientes." << endl;
            return false;
        }

        saldo -= monto;
        cout << "Retiro confirmado: $" << monto << endl;
        return true;
    }

    void transferir(cuentaBancaria &destino, double monto) {

        if (this == &destino) {
            cout << "Error: no se puede transferir a la misma cuenta." << endl;
            return;
        }

        cout << "\nEJECUTANDO TRANSFERENCIA..." << endl;
        cout << "Monto solicitado: $" << monto << endl;

        if (retirar(monto)) {
            destino.depositar(monto);
            cout << "- Resultado: Operacion completada con exito." << endl;
        } else {
            cout << "- Resultado: Operacion cancelada." << endl;
        }
    }

    void verEstado() {
        cout << "Titular: " << propietario << " | Saldo: $" << saldo << endl;
    }
};

int main() {

    cuentaBancaria cuentaA(1, "001", "Jhojan Padilla");
    cuentaBancaria cuentaB(2, "002", "Cedric Perez");

    cuentaA.depositar(1000);

    cout << "\nESTADO INICIAL:" << endl;
    cuentaA.verEstado();
    cuentaB.verEstado();

    cout << "\nIntentando retirar 2000 de Cedric Perez..." << endl;
    cuentaA.retirar(2000);

    cuentaA.transferir(cuentaB, 450);

    cout << "\nESTADO FINAL:" << endl;
    cout << "1. Cuenta 001 | ";
    cuentaA.verEstado();

    cout << "2. Cuenta 002 | ";
    cuentaB.verEstado();

    return 0;
}
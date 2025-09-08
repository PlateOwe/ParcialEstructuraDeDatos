#include <iostream>
#include <vector>
#include <list>
#include <string>
#include <algorithm> // Para sort y find

using namespace std;

int main() {
    // 1. Declarar un vector dinamico de temperaturas
    int numDias;
    cout << "Cuantos dias se registraran? ";
    cin >> numDias;

    vector<float> temperaturas(numDias);
    for (int i = 0; i < numDias; i++) {
        cout << "Ingrese la temperatura del dia " << i + 1 << ": ";
        cin >> temperaturas[i];
    }

    // 2. Mostrar las temperaturas usando un puntero
    float* ptr = &temperaturas[0];
    float suma = 0;
    cout << "\nTemperaturas ingresadas:\n";
    for (int i = 0; i < numDias; i++) {
        cout << "Dia " << i + 1 << ": " << *(ptr + i) << endl;
        suma += *(ptr + i);
    }
    float promedio = suma / numDias;
    cout << "Temperatura promedio: " << promedio << endl;

    // 3. Buscar una temperatura especifica
    float tempBuscar;
    cout << "\nIngrese una temperatura a buscar: ";
    cin >> tempBuscar;
    bool encontrada = false;
    for (int i = 0; i < numDias; i++) {
        if (temperaturas[i] == tempBuscar) {
            cout << "La temperatura " << tempBuscar << " se encuentra en la posicion " << i << endl;
            encontrada = true;
            break;
        }
    }
    if (!encontrada) {
        cout << "La temperatura " << tempBuscar << " no existe en el registro." << endl;
    }

    // 4. Ordenar las temperaturas
    sort(temperaturas.begin(), temperaturas.end());
    cout << "\nTemperaturas ordenadas de menor a mayor:\n";
    for (float temp : temperaturas) {
        cout << temp << " ";
    }
    cout << endl;

    // 5. Manejo de una lista de equipos
    list<string> equipos;
    int numEquipos;
    cout << "\nCuantos equipos registrara? ";
    cin >> numEquipos;
    // Limpiar buffer para getline
    cin.ignore();

    for (int i = 0; i < numEquipos; i++) {
        string nombre;
        cout << "Ingrese el nombre del equipo " << i + 1 << ": ";
        getline(cin, nombre);
        equipos.push_back(nombre);
    }

    // Mostrar lista de equipos
    cout << "\nLista de equipos:\n";
    for (auto it = equipos.begin(); it != equipos.end(); ++it) {
        cout << *it << endl;
    }

    // Buscar un equipo en la lista
    string equipoBuscar;
    cout << "\nIngrese el nombre del equipo a buscar: ";
    getline(cin, equipoBuscar);
    auto it = find(equipos.begin(), equipos.end(), equipoBuscar);
    if (it != equipos.end()) {
        cout << "Equipo '" << equipoBuscar << "' encontrado en la lista.\n";
    } else {
        cout << "Equipo '" << equipoBuscar << "' no encontrado.\n";
    }

    // Ordenar equipos (para ordenar, convertimos la lista a vector y viceversa)
    vector<string> vecEquipos(equipos.begin(), equipos.end());
    sort(vecEquipos.begin(), vecEquipos.end());
    equipos.assign(vecEquipos.begin(), vecEquipos.end());

    cout << "\nLista de equipos ordenada:\n";
    for (const auto& e : equipos) {
        cout << e << endl;
    }

    // Eliminar un equipo especifico
    string equipoEliminar;
    cout << "\nIngrese el nombre del equipo a eliminar: ";
    getline(cin, equipoEliminar);
    equipos.remove(equipoEliminar);

    cout << "\nLista de equipos despues de eliminar:\n";
    for (auto& e : equipos) {
        cout << e << endl;
    }

    return 0;
}
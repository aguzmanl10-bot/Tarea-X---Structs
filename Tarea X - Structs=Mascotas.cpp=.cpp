//registo de una mascota
//ver la informacion
//edad, peso, datos en general, modificar los datos, calcular la edad equivalente, clasificar por peso, etc.
//====================================================================================================================================================
#include <iostream>
#include <string>
#include <iomanip>
#include <cctype> //este es para que todos los datos que ingresen los usuarios se pongan en minuscula o mayuscula dependiendo si uso...
//tolower=minuscula o toupper=mayuscula, se usa la misma libreria para los dos 

using namespace std;

// ===============================
// STRUCT
// ===============================
struct Mascota {
    string nombre;
    string especie;
    string raza;
    int edad;
    float peso;
};

// ===============================
// PROTOTIPOS DE FUNCIONES
// ===============================
//voy a poner &m para que el usuario no pueda modificar la edad, peso o cualquier dato que incluya const mascota &m//
void registrarMascota(Mascota &m);
void mostrarMascota(const Mascota &m);
void calcularEdadEquivalente(const Mascota &m);
void clasificarPorPeso(const Mascota &m);
void modificarDatos(Mascota &m);
void menu();

// ===============================
// MAIN
// ===============================
int main() {
    menu();
    std::cout << "hecho por Ana Guzman == 9941-25-2074"<< std:: endl;
    return 0;
}

// ===============================
// MENÚ PRINCIPAL
// ===============================
void menu() {
    Mascota mascota;
    bool registrada = false;
    int opcion;

    do {
        cout << "\n==============================";
        cout << "\n   REGISTRO DE MASCOTA";
        cout << "\n==============================";
        cout << "\n1. Registrar mascota";
        cout << "\n2. Mostrar mascota";
        cout << "\n3. Calcular edad equivalente";
        cout << "\n4. Clasificar por peso";
        cout << "\n5. Modificar datos";
        cout << "\n6. Salir";
        cout << "\n\nSeleccione una opcion: ";
        cin >> opcion;
        cin.ignore();

        switch (opcion) {
            case 1:
                registrarMascota(mascota);
                registrada = true;
                break;
            case 2:
                if (!registrada)
                    cout << "\nNo hay mascota registrada.\n";
                else
                    mostrarMascota(mascota);
                break;
            case 3:
                if (!registrada)
                    cout << "\nNo hay mascota registrada.\n";
                else
                    calcularEdadEquivalente(mascota);
                break;
            case 4:
                if (!registrada)
                    cout << "\nNo hay mascota registrada.\n";
                else
                    clasificarPorPeso(mascota);
                break;
            case 5:
                if (!registrada)
                    cout << "\nNo hay mascota registrada.\n";
                else
                    modificarDatos(mascota);
                break;
            case 6:
                cout << "\nPrograma finalizado. Hasta pronto!\n";
                break;
            default:
                cout << "\nOpcion invalida. Intente de nuevo.\n";
        }
    } while (opcion != 6);
}

// ===============================
// REGISTRAR MASCOTA
// ===============================
void registrarMascota(Mascota &m) {
    cout << "\n======== REGISTRO DE MASCOTA ========";

    cout << "\nNombre: ";
    getline(cin, m.nombre);

    cout << "Especie (perro/gato/otro): ";
    getline(cin, m.especie);

    cout << "Raza: ";
    getline(cin, m.raza);

    cout << "Edad (años): ";
    cin >> m.edad;

    cout << "Peso (kg): ";
    cin >> m.peso;
    cin.ignore();

    cout << "\nMascota registrada correctamente!\n";
}

// ===============================
// MOSTRAR MASCOTA
// ===============================
void mostrarMascota(const Mascota &m) {
    cout << "\n======== DATOS DE LA MASCOTA ========";
    cout << "\nNombre  : " << m.nombre;
    cout << "\nEspecie : " << m.especie;
    cout << "\nRaza    : " << m.raza;
    cout << "\nEdad    : " << m.edad << " años";
    cout << fixed << setprecision(2);
    cout << "\nPeso    : " << m.peso << " kg";
    cout << "\n=====================================\n";
}

// ===============================
// CALCULAR EDAD EQUIVALENTE
// ===============================
void calcularEdadEquivalente(const Mascota &m) {
    cout << "\n======== EDAD EQUIVALENTE ========";

    // Convertir especie a minúsculas para comparar
    //tolwer es para poner las letras en minisculas****
    //siempre lo voy a poner junto con el nombre de la variable que quiero convertir a minuscula por ejemplo (especieLower):)

    string especieLower = m.especie;
    for (char &c : especieLower)
        c = tolower(c);

    if (especieLower == "perro" || especieLower == "gato") {
        int edadHumana = m.edad * 7;
        cout << "\n" << m.nombre << " tiene " << m.edad << " año(s).";
        cout << "\nEquivalente en años humanos: " << edadHumana << " años.\n";
    } else {
        cout << "\nNo se puede calcular edad equivalente para esta especie.\n";
        cout << "(Solo disponible para perros y gatos)\n";
    }
}

// ===============================
// CLASIFICAR POR PESO
// ===============================
void clasificarPorPeso(const Mascota &m) {
    cout << "\n======== CLASIFICACION POR PESO ========";
    cout << fixed << setprecision(2);
    cout << "\n" << m.nombre << " pesa " << m.peso << " kg.";

    if (m.peso < 5.0f) {
        cout << "\nClasificacion: Mascota pequeña\n";
    } else if (m.peso <= 20.0f) {
        cout << "\nClasificacion: Mascota mediana\n";
    } else {
        cout << "\nClasificacion: Mascota grande\n";
    }
}

// ===============================
// MODIFICAR DATOS
// ===============================
void modificarDatos(Mascota &m) {
    int campo;
     
    cout << "\n======== MODIFICAR DATOS ========";
    cout << "\n¿Que desea modificar?";
    cout << "\n1. Nombre";
    cout << "\n2. Especie";
    cout << "\n3. Raza";
    cout << "\n4. Edad";
    cout << "\n5. Peso";
    cout << "\nOpcion: ";
    cin >> campo;
    cin.ignore();

    switch (campo) {
        case 1:
            cout << "Nuevo nombre: ";
            getline(cin, m.nombre);
            break;
        case 2:
            cout << "Nueva especie: ";
            getline(cin, m.especie);
            break;
        case 3:
            cout << "Nueva raza: ";
            getline(cin, m.raza);
            break;
        case 4:
            cout << "Nueva edad: ";
            cin >> m.edad;
            cin.ignore();
            break;
        case 5:
            cout << "Nuevo peso (kg): ";
            cin >> m.peso;
            cin.ignore();
            break;
        default:
            cout << "\nOpcion invalida.\n";
            return;
    }

    cout << "\nDato modificado correctamente!\n";
}

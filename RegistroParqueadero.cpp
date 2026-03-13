#include <iostream>
#include <vector>
#include <string>

using namespace std;

// Estructura para guardar los datos del vehículo
struct Vehiculo {
    string placa;
    string marca;
    string modelo;
    string color;
    string numeroCelular;
    int puesto;
};

int main() {

    vector<Vehiculo> parqueadero;

    // 10 registros iniciales
    Vehiculo v1 = {"ABC123","Toyota","Corolla","Rojo","0995446329",1};
    Vehiculo v2 = {"XYZ987","Chevrolet","Spark","Azul","0992222222",2};
    Vehiculo v3 = {"HYN456","Hyundai","Tucson","Negro","0993333333",3};
    Vehiculo v4 = {"KIA321","Kia","Rio","Blanco","0994444444",4};
    Vehiculo v5 = {"MZD654","Mazda","CX-5","Gris","0995555555",5};
    Vehiculo v6 = {"FRD852","Ford","Fiesta","Verde","0996666666",6};
    Vehiculo v7 = {"NSN963","Nissan","Sentra","Plateado","0997777777",7};
    Vehiculo v8 = {"VWG741","Volkswagen","Gol","Amarillo","0998888888",8};
    Vehiculo v9 = {"RNL159","Renault","Duster","Marron","0999999999",9};
    Vehiculo v10 = {"SZK753","Suzuki","Swift","Celeste","0981234567",10};

    parqueadero.push_back(v1);
    parqueadero.push_back(v2);
    parqueadero.push_back(v3);
    parqueadero.push_back(v4);
    parqueadero.push_back(v5);
    parqueadero.push_back(v6);
    parqueadero.push_back(v7);
    parqueadero.push_back(v8);
    parqueadero.push_back(v9);
    parqueadero.push_back(v10);

    int menu;

    do {

        cout << "\n---- MENU DEL PARQUEADERO ----\n";
        cout << "1. Registrar datos\n";
        cout << "2. Mostrar todos los registros\n";
        cout << "3. Buscar por placa\n";
        cout << "4. Modificar un registro\n";
        cout << "5. Eliminar un registro\n";
        cout << "6. Generar reporte final\n";
        cout << "7. Salir\n";

        cout << "Seleccione una opcion: ";
        cin >> menu;

        if (menu == 1) {

            Vehiculo nuevo;

            cout << "Placa: ";
            cin >> nuevo.placa;

            cout << "Marca: ";
            cin >> nuevo.marca;

            cout << "Modelo: ";
            cin >> nuevo.modelo;

            cout << "Color: ";
            cin >> nuevo.color;

            cout << "Celular: ";
            cin >> nuevo.numeroCelular;

            cout << "Puesto: ";
            cin >> nuevo.puesto;

            parqueadero.push_back(nuevo);

            cout << "Vehiculo registrado correctamente.\n";
        }

        else if (menu == 2) {

            cout << "\n--- LISTA DE VEHICULOS ---\n";

            for (int i = 0; i < parqueadero.size(); i++) {

                cout << "Placa: " << parqueadero[i].placa
                     << " | Marca: " << parqueadero[i].marca
                     << " | Modelo: " << parqueadero[i].modelo
                     << " | Color: " << parqueadero[i].color
                     << " | Celular: " << parqueadero[i].numeroCelular
                     << " | Puesto: " << parqueadero[i].puesto
                     << endl;
            }
        }

        else if (menu == 3) {

            string placaBuscar;
            bool encontrado = false;

            cout << "Ingrese la placa a buscar: ";
            cin >> placaBuscar;

            for (int i = 0; i < parqueadero.size(); i++) {

                if (parqueadero[i].placa == placaBuscar) {

                    cout << "Vehiculo encontrado:\n";
                    cout << "Marca: " << parqueadero[i].marca << endl;
                    cout << "Modelo: " << parqueadero[i].modelo << endl;
                    cout << "Puesto: " << parqueadero[i].puesto << endl;

                    encontrado = true;
                }
            }

            if (!encontrado) {
                cout << "No se encontro un vehiculo con esa placa.\n";
            }
        }

        else if (menu == 4) {

            string placaModificar;
            bool modificado = false;

            cout << "Ingrese la placa del vehiculo a modificar: ";
            cin >> placaModificar;

            for (int i = 0; i < parqueadero.size(); i++) {

                if (parqueadero[i].placa == placaModificar) {

                    cout << "Nuevo color: ";
                    cin >> parqueadero[i].color;

                    cout << "Nuevo celular: ";
                    cin >> parqueadero[i].numeroCelular;

                    modificado = true;

                    cout << "Registro modificado correctamente.\n";
                }
            }

            if (!modificado) {
                cout << "No se encontro la placa.\n";
            }
        }

        else if (menu == 5) {

            string placaEliminar;
            bool eliminado = false;

            cout << "Ingrese la placa a eliminar: ";
            cin >> placaEliminar;

            for (int i = 0; i < parqueadero.size(); i++) {

                if (parqueadero[i].placa == placaEliminar) {

                    parqueadero.erase(parqueadero.begin() + i);

                    eliminado = true;

                    cout << "Registro eliminado.\n";
                    break;
                }
            }

            if (!eliminado) {
                cout << "No se encontro la placa.\n";
            }
        }

        else if (menu == 6) {

            cout << "\n--- REPORTE FINAL ---\n";
            cout << "Total de vehiculos registrados: " << parqueadero.size() << endl;

            for (int i = 0; i < parqueadero.size(); i++) {

                cout << parqueadero[i].placa << " - "
                     << parqueadero[i].marca << " "
                     << parqueadero[i].modelo
                     << " | Puesto: "
                     << parqueadero[i].puesto << endl;
            }
        }

    } while (menu != 7);

    cout << "Sistema finalizado.\n";

    return 0;
}

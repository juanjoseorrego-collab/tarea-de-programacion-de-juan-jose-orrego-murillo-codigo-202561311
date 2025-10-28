//primer ejercicioooooooooooooooooooooooooooooooooooooo
#include <iostream>
#include <string>
using namespace std;

struct Producto {
    string nombre;
    double precio;
    int stock;
    
    Producto(string nom = "", double pre = 0.0, int stk = 0) {
        nombre = nom;
        precio = pre;
        stock = stk;
    }
};

int main() {
    cout << "Taller de Struct en C++" << endl;
    cout << "Creando productos..." << endl;
    cout << endl;
    
    Producto producto1;
    Producto producto2("Galletas");
    Producto producto3("Refresco", 12.50);
    Producto producto4("Jugo", 8.75, 25);
    
    cout << "Lista de productos:" << endl;
    cout << "-------------------" << endl;
    
    cout << "Producto 1: " << producto1.nombre;
    cout << " - Precio: $" << producto1.precio;
    cout << " - Stock: " << producto1.stock << endl;
    
    cout << "Producto 2: " << producto2.nombre;
    cout << " - Precio: $" << producto2.precio;
    cout << " - Stock: " << producto2.stock << endl;
    
    cout << "Producto 3: " << producto3.nombre;
    cout << " - Precio: $" << producto3.precio;
    cout << " - Stock: " << producto3.stock << endl;
    
    cout << "Producto 4: " << producto4.nombre;
    cout << " - Precio: $" << producto4.precio;
    cout << " - Stock: " << producto4.stock << endl;
    
    cout << endl;
    cout << "Listo, terminé el programa profe" << endl;
    
    return 0;
}
//segundo ejercicio oooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooo
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

struct Producto {
    string nombre;
    double precio;
    int stock;
    
    Producto(string nom = "", double pre = 0.0, int stk = 0) {
        nombre = nom;
        precio = pre;
        stock = stk;
    }
    
    bool disponible() const {
        return stock > 0;
    }
    
    bool esValido() const {
        return precio >= 0 && !nombre.empty();
    }
};

int main() {
    cout << "Filtrando productos..." << endl;
    cout << endl;
    
    vector<Producto> productos;
    
    productos.push_back(Producto("Laptop", 1500.0, 5));
    productos.push_back(Producto("", 50.0, 10));
    productos.push_back(Producto("Mouse", -10.0, 3));
    productos.push_back(Producto("Teclado", 80.0, 0));
    productos.push_back(Producto("Monitor", 300.0, 2));
    productos.push_back(Producto("", -5.0, 0));
    
    cout << "Todos los productos:" << endl;
    for(int i = 0; i < productos.size(); i++) {
        cout << productos[i].nombre << " - $" << productos[i].precio;
        cout << " - Stock: " << productos[i].stock << endl;
    }
    
    cout << endl;
    cout << "Filtrando productos no validos..." << endl;
    
    auto it = remove_if(productos.begin(), productos.end(), 
        [](const Producto& p) {
            return !p.esValido();
        });
    
    productos.erase(it, productos.end());
    
    cout << endl;
    cout << "Productos validos despues del filtro:" << endl;
    for(int i = 0; i < productos.size(); i++) {
        cout << productos[i].nombre << " - $" << productos[i].precio;
        cout << " - Stock: " << productos[i].stock;
        cout << " - Disponible: " << (productos[i].disponible() ? "Si" : "No") << endl;
    }
    
    cout << endl;
    cout << "Ahora filtrando por disponibilidad..." << endl;
    
    vector<Producto> disponibles;
    for(int i = 0; i < productos.size(); i++) {
        if(productos[i].disponible()) {
            disponibles.push_back(productos[i]);
        }
    }
    
    cout << "Productos disponibles:" << endl;
    for(int i = 0; i < disponibles.size(); i++) {
        cout << disponibles[i].nombre << " - $" << disponibles[i].precio;
        cout << " - Stock: " << disponibles[i].stock << endl;
    }
    
    cout << endl;
    cout << "Listo el filtrado teacher" << endl;
    
    return 0;
}
//tercer ejerciciooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooo
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <cctype>
using namespace std;

struct Producto {
    string nombre;
    double precio;
    int stock;
    
    Producto(string nom = "", double pre = 0.0, int stk = 0) {
        nombre = nom;
        precio = pre;
        stock = stk;
    }
    
    bool disponible() const {
        return stock > 0;
    }
    
    bool esValido() const {
        return precio >= 0 && !nombre.empty();
    }
    
    bool operator==(const Producto& otro) const {
        string nombre1 = nombre;
        string nombre2 = otro.nombre;
        
        transform(nombre1.begin(), nombre1.end(), nombre1.begin(), ::tolower);
        transform(nombre2.begin(), nombre2.end(), nombre2.begin(), ::tolower);
        
        return nombre1 == nombre2;
    }
    
    bool operator<(const Producto& otro) const {
        if(precio != otro.precio) {
            return precio < otro.precio;
        }
        
        string nombre1 = nombre;
        string nombre2 = otro.nombre;
        
        transform(nombre1.begin(), nombre1.end(), nombre1.begin(), ::tolower);
        transform(nombre2.begin(), nombre2.end(), nombre2.begin(), ::tolower);
        
        return nombre1 < nombre2;
    }
};

int main() {
    cout << "Probando operadores para ordenar y buscar" << endl;
    cout << endl;
    
    vector<Producto> productos;
    
    productos.push_back(Producto("Laptop", 1500.0, 5));
    productos.push_back(Producto("mouse", 25.0, 10));
    productos.push_back(Producto("Teclado", 80.0, 3));
    productos.push_back(Producto("Monitor", 300.0, 2));
    productos.push_back(Producto("Mouse", 25.0, 8));
    productos.push_back(Producto("Tablet", 300.0, 6));
    
    cout << "Productos sin ordenar:" << endl;
    for(int i = 0; i < productos.size(); i++) {
        cout << productos[i].nombre << " - $" << productos[i].precio;
        cout << " - Stock: " << productos[i].stock << endl;
    }
    
    cout << endl;
    cout << "Ordenando productos..." << endl;
    sort(productos.begin(), productos.end());
    
    cout << "Productos ordenados:" << endl;
    for(int i = 0; i < productos.size(); i++) {
        cout << productos[i].nombre << " - $" << productos[i].precio;
        cout << " - Stock: " << productos[i].stock << endl;
    }
    
    cout << endl;
    cout << "Buscando productos..." << endl;
    
    Producto buscarMouse("MOUSE", 0, 0);
    auto encontrado = find(productos.begin(), productos.end(), buscarMouse);
    
    if(encontrado != productos.end()) {
        cout << "Encontre el producto: " << encontrado->nombre;
        cout << " - Precio: $" << encontrado->precio << endl;
    } else {
        cout << "No encontre el producto que buscas" << endl;
    }
    
    Producto buscarTablet("tablet", 0, 0);
    encontrado = find(productos.begin(), productos.end(), buscarTablet);
    
    if(encontrado != productos.end()) {
        cout << "Encontre el producto: " << encontrado->nombre;
        cout << " - Precio: $" << encontrado->precio << endl;
    } else {
        cout << "No encontre el producto que buscas" << endl;
    }
    
    Producto buscarInexistente("Celular", 0, 0);
    encontrado = find(productos.begin(), productos.end(), buscarInexistente);
    
    if(encontrado != productos.end()) {
        cout << "Encontre el producto: " << encontrado->nombre << endl;
    } else {
        cout << "No encontre el producto 'Celular'" << endl;
    }
    
    cout << endl;
    cout << "Termine de buscarrrrrrrrrrrrrrrrrrrrrrrrr" << endl;
    
    return 0;
}
//ejercicio cuatroooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooo
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
struct Polinomio {
    vector<double> coeficientes;
    
    Polinomio(vector<double> coefs = {}) {
        coeficientes = coefs;
    }
    
    void mostrar() {
        cout << "P(x) = ";
        if(coeficientes.empty()) {
            cout << "0";
            return;
        }
        
        for(int i = 0; i < coeficientes.size(); i++) {
            if(coeficientes[i] != 0) {
                if(i > 0 && coeficientes[i] > 0) cout << " + ";
                if(i > 0 && coeficientes[i] < 0) cout << " - ";
                
                if(i == 0) {
                    cout << coeficientes[i];
                } else {
                    cout << abs(coeficientes[i]) << "x";
                    if(i > 1) cout << "^" << i;
                }
            }
        }
        cout << endl;
    }
};

// Ejercicio seissssssssssssssssssssssssssssssssssssssssss
struct Fraccion {
    int numerador;
    int denominador;
    
    Fraccion(int num = 0, int den = 1) {
        numerador = num;
        denominador = den;
        if(denominador == 0) denominador = 1;
    }
    
    void simplificar() {
        int a = numerador;
        int b = denominador;
        
        while(b != 0) {
            int temp = b;
            b = a % b;
            a = temp;
        }
        
        numerador /= a;
        denominador /= a;
        
        if(denominador < 0) {
            numerador = -numerador;
            denominador = -denominador;
        }
    }
    
    void mostrar() {
        simplificar();
        if(denominador == 1) {
            cout << numerador;
        } else {
            cout << numerador << "/" << denominador;
        }
    }
};

// Ejercicio cincooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooooo
struct ProductoMejorado {
    string nombre;
    string categoria;
    double precio;
    int stock;
    int id;
    
    ProductoMejorado(string nom = "", string cat = "", double pre = 0.0, int stk = 0, int identificador = 0) {
        nombre = nom;
        categoria = cat;
        precio = pre;
        stock = stk;
        id = identificador;
    }
    
    void mostrar() {
        cout << "ID: " << id << " - " << nombre;
        cout << " [" << categoria << "]";
        cout << " - $" << precio;
        cout << " - Stock: " << stock << endl;
    }
};

struct Inventario {
    vector<ProductoMejorado> productos;
    int siguienteId;
    
    Inventario() {
        siguienteId = 1;
    }
    
    void agregarProducto(string nombre, string categoria, double precio, int stock) {
        ProductoMejorado nuevo(nombre, categoria, precio, stock, siguienteId);
        productos.push_back(nuevo);
        siguienteId++;
        cout << "Producto agregado con exito!" << endl;
    }
    
    void mostrarTodo() {
        cout << "=== INVENTARIO COMPLETO ===" << endl;
        for(int i = 0; i < productos.size(); i++) {
            productos[i].mostrar();
        }
    }
    
    void buscarPorCategoria(string categoria) {
        cout << "=== PRODUCTOS EN CATEGORIA: " << categoria << " ===" << endl;
        for(int i = 0; i < productos.size(); i++) {
            if(productos[i].categoria == categoria) {
                productos[i].mostrar();
            }
        }
    }
};

// Ejercicio sieteeeeeeeeeeeeeeeeeeeeeeeeeeee
struct Contacto {
    string nombre;
    string telefono;
    string email;
    
    Contacto(string nom = "", string tel = "", string em = "") {
        nombre = nom;
        telefono = tel;
        email = em;
    }
    
    void mostrar() {
        cout << "Nombre: " << nombre << endl;
        cout << "Telefono: " << telefono << endl;
        cout << "Email: " << email << endl;
        cout << "-------------------" << endl;
    }
};

struct Agenda {
    vector<Contacto> contactos;
    
    void agregarContacto(string nombre, string telefono, string email) {
        Contacto nuevo(nombre, telefono, email);
        contactos.push_back(nuevo);
        cout << "Contacto agregado!" << endl;
    }
    
    void mostrarContactos() {
        cout << "=== MIS CONTACTOS ===" << endl;
        for(int i = 0; i < contactos.size(); i++) {
            contactos[i].mostrar();
        }
    }
    
    void buscarPorNombre(string nombre) {
        cout << "=== BUSCANDO: " << nombre << " ===" << endl;
        for(int i = 0; i < contactos.size(); i++) {
            if(contactos[i].nombre.find(nombre) != string::npos) {
                contactos[i].mostrar();
            }
        }
    }
};

int main() {
    cout << "=== TALLER DE STRUCTS EN C++ ===" << endl;
    cout << endl;
    
    // Probando polinomios
    cout << "1. PROBANDO POLINOMIOS:" << endl;
    Polinomio p1({3, 0, -2, 1});
    Polinomio p2({5, -1, 4});
    
    p1.mostrar();
    p2.mostrar();
    cout << endl;
    
    // Probando fracciones
    cout << "2. PROBANDO FRACCIONES:" << endl;
    Fraccion f1(8, 12);
    Fraccion f2(15, 5);
    Fraccion f3(7, 3);
    
    cout << "Fraccion 1: "; f1.mostrar(); cout << endl;
    cout << "Fraccion 2: "; f2.mostrar(); cout << endl;
    cout << "Fraccion 3: "; f3.mostrar(); cout << endl;
    cout << endl;
    
    // Probando inventario
    cout << "3. PROBANDO INVENTARIO:" << endl;
    Inventario miInventario;
    
    miInventario.agregarProducto("Laptop HP", "Electronica", 1500.0, 5);
    miInventario.agregarProducto("Mouse Logitech", "Electronica", 25.0, 15);
    miInventario.agregarProducto("Silla Gamer", "Oficina", 200.0, 3);
    miInventario.agregarProducto("Cuaderno", "Papeleria", 5.0, 50);
    
    cout << endl;
    miInventario.mostrarTodo();
    cout << endl;
    miInventario.buscarPorCategoria("Electronica");
    cout << endl;
    
    // Probando agenda de contactos
    cout << "4. PROBANDO AGENDA DE CONTACTOS:" << endl;
    Agenda miAgenda;
    
    miAgenda.agregarContacto("Juan Perez", "555-1234", "juan@email.com");
    miAgenda.agregarContacto("Maria Lopez", "555-5678", "maria@email.com");
    miAgenda.agregarContacto("Carlos Garcia", "555-9012", "carlos@email.com");
    
    cout << endl;
    miAgenda.mostrarContactos();
    cout << endl;
    miAgenda.buscarPorNombre("Maria");
    
    cout << endl;
    cout << "=== FIN DEL PROGRAMa con problemas de espalda pero terminado ===" << endl;
    
    return 0;
}
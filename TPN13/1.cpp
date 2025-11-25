#include <iostream>
#include <vector>
#include <string>
using namespace std;
class Libro{
private:
    string titulo;
    string autor;
    int paginas;
public:
    Libro(string t, string a, int p) : titulo(t), autor(a), paginas(p) {}
    string getTitulo() { return titulo; }
    int getPaginas() { return paginas; }
};
class Biblioteca{
private:
    vector<Libro> libros;

public:
    void agregarLibro(Libro l) {
        libros.push_back(l);
    }
    void eliminarLibro(string titulo) {
        for(int i = 0; i < libros.size(); i++) {
            if(libros[i].getTitulo() == titulo) {
                libros.erase(libros.begin() + i);
                break;
            }
        }
    }
    Libro* buscarLibro(string titulo) {
        for(int i = 0; i < libros.size(); i++) {
            if(libros[i].getTitulo() == titulo)
                return &libros[i];
        }
        return nullptr;
    }
    int totalPaginas() {
        int total = 0;
        for (auto &l : libros) total += l.getPaginas();
        return total;
    }
};
class Mesa {
private:
    int comensales;
    bool ocupada;
public:
    Mesa(int c) : comensales(c), ocupada(false) {}
    bool estaOcupada() { return ocupada; }
    void reservar() { ocupada = true; }
    void liberar() { ocupada = false; }
};
class Restaurante {
private:
    vector<Mesa> mesas;
public:
    void agregarMesa(Mesa m) { mesas.push_back(m); }
    bool reservarMesa() {
        for (auto &m : mesas)
            if (!m.estaOcupada()) {
                m.reservar();
                return true;
            }
        return false;
    }
    void liberarMesa(int i) {
        if (i >= 0 && i < mesas.size()) mesas[i].liberar();
    }
    int mesasLibres() {
        int c = 0;
        for (auto &m : mesas)
            if (!m.estaOcupada()) c++;
        return c;
    }
};
class Empleado {
private:
    string nombre;
    float salario;
    string departamento;
public:
    Empleado(string n, float s, string d)
        : nombre(n), salario(s), departamento(d) {}

    float getSalario() { return salario; }
    string getDepartamento() { return departamento; }
    string getNombre() { return nombre; }
};

class Empresa {
private:
    vector<Empleado> empleados;
public:
    void agregarEmpleado(Empleado e) { empleados.push_back(e); }
    float nominaTotal() {
        float total = 0;
        for (auto &e : empleados)
            total += e.getSalario();
        return total;
    }

    Empleado empleadoMayorSalario() {
        Empleado mayor = empleados[0];
        for (auto &e : empleados)
            if (e.getSalario() > mayor.getSalario()) mayor = e;
        return mayor;
    }

    vector<Empleado> empleadosPorDepartamento(string depto) {
        vector<Empleado> lista;
        for (auto &e : empleados)
            if (e.getDepartamento() == depto)
                lista.push_back(e);
        return lista;
    }
};
class Figura {
protected:
    string color;
    int x, y;

public:
    Figura(string c, int px, int py)
        : color(c), x(px), y(py) {}

    virtual float area() = 0;
    virtual float perimetro() = 0;
};

class Circulo : public Figura {
private:
    float radio;

public:
    Circulo(string c, int x, int y, float r)
        : Figura(c, x, y), radio(r) {}

    float area() override { return 3.14 * radio * radio; }
    float perimetro() override { return 2 * 3.14 * radio; }
};

class Rectangulo : public Figura {
private:
    float ancho, alto;

public:
    Rectangulo(string c, int x, int y, float a, float b)
        : Figura(c, x, y), ancho(a), alto(b) {}

    float area() override { return ancho * alto; }
    float perimetro() override { return 2 * (ancho + alto); }
};

class Triangulo : public Figura {
private:
    float base, altura;

public:
    Triangulo(string c, int x, int y, float b, float h)
        : Figura(c, x, y), base(b), altura(h) {}

    float area() override { return (base * altura) / 2; }
    float perimetro() override { return base * 3; }
};
class Vehiculo {
protected:
    string marca, modelo;
    int anio;

public:
    Vehiculo(string m, string mo, int a)
        : marca(m), modelo(mo), anio(a) {}
};

class Coche : public Vehiculo {
private:
    int puertas;

public:
    Coche(string m, string mo, int a, int p)
        : Vehiculo(m, mo, a), puertas(p) {}
};

class Motocicleta : public Vehiculo {
private:
    int cilindrada;

public:
    Motocicleta(string m, string mo, int a, int c)
        : Vehiculo(m, mo, a), cilindrada(c) {}
};

class Camion : public Vehiculo {
private:
    float cargaMax;

public:
    Camion(string m, string mo, int a, float cm)
        : Vehiculo(m, mo, a), cargaMax(cm) {}
};
class Animal {
public:
    virtual void hacerRuido() = 0;
    virtual void comer() = 0;
};
class Perro : public Animal {
public:
    void hacerRuido() override { cout << "Guau guau!\n"; }
    void comer() override { cout << "El perro come croquetas.\n"; }
};
class Gato : public Animal {
public:
    void hacerRuido() override { cout << "Miau miau!\n"; }
    void comer() override { cout << "El gato come pescado.\n"; }
};
class Pajaro : public Animal {
public:
    void hacerRuido() override { cout << "Pio pio!\n"; }
    void comer() override { cout << "El pájaro come semillas.\n"; }
};
class Calculadora {
public:
    int sumar(int a, int b) { return a + b; }
    float sumar(float a, float b) { return a + b; }

    int restar(int a, int b) { return a - b; }
    float restar(float a, float b) { return a - b; }

    int multiplicar(int a, int b) { return a * b; }
    float multiplicar(float a, float b) { return a * b; }

    int dividir(int a, int b) { return a / b; }
    float dividir(float a, float b) { return a / b; }
};
class Comparador {
public:
    bool comparar(int a, int b) { return a == b; }
    bool comparar(string a, string b) { return a == b; }

    template <typename T>
    bool comparar(T a, T b) { return a == b; }
};
class Conversor {
public:
    float convertir(float metros) { return metros * 100; } // m ? cm
    float convertir(float kg, bool aGramos) { return kg * 1000; } // kg ? g

    float convertirCelsiusAF(float c) { return (c * 9 / 5) + 32; }
    float convertirFAc(float f) { return (f - 32) * 5 / 9; }
};
int main() {
    cout << "=== Pruebas del programa ===\n\n";
    Biblioteca b;
    b.agregarLibro(Libro("Harry Potter", "JK Rowling", 500));
    b.agregarLibro(Libro("El Principito", "Saint-Exupery", 100));
    cout << "Total de paginas: " << b.totalPaginas() << "\n\n";
    Restaurante r;
    r.agregarMesa(Mesa(4));
    r.agregarMesa(Mesa(2));
    r.reservarMesa();
    cout << "Mesas libres: " << r.mesasLibres() << "\n\n";
    Empresa e;
    e.agregarEmpleado(Empleado("Juan", 100000, "IT"));
    e.agregarEmpleado(Empleado("Ana", 150000, "IT"));
    e.agregarEmpleado(Empleado("Luis", 120000, "RRHH"));
    cout << "Nomina total: " << e.nominaTotal() << "\n";
    cout << "Empleado con mayor salario: " << e.empleadoMayorSalario().getNombre() << "\n\n";
    Figura *f1 = new Circulo("Rojo", 0, 0, 10);
    Figura *f2 = new Rectangulo("Azul", 0, 0, 5, 10);
    cout << "Area circulo: " << f1->area() << "\n";
    cout << "Area rectangulo: " << f2->area() << "\n\n";
    Animal *a = new Perro();
    a->hacerRuido();
    a->comer();
    Calculadora calc;
    cout << "\nSuma int: " << calc.sumar(5, 7);
    cout << "\nSuma float: " << calc.sumar(5.5f, 2.3f) << "\n\n";
    Comparador comp;
    cout << "Comparar enteros: " << comp.comparar(5, 5) << "\n";
    cout << "Comparar strings: " << comp.comparar(string("hola"), string("hola")) << "\n\n";

    // Conversor
    Conversor conv;
    cout << "10 metros en cm: " << conv.convertir(10) << "\n";
    cout << "20 kg en g: " << conv.convertir(20, true) << "\n";
    cout << "30C a F: " << conv.convertirCelsiusAF(30) << "\n";

    return 0;
}


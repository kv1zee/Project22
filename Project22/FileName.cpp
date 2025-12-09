#include <iostream>
#include <string>
using namespace std;

struct IPrint
{
    virtual void PrintConsole() = 0;
};

class Transport : public IPrint
{
protected:
    string name;
    string color;
    double speed;

public:
    Transport() {}
    Transport(string n, string c, double s) : name(n), color(c), speed(s) {}

    virtual void Print() {
        cout << "Name: " << name
            << "  Color: " << color
            << "  Speed: " << speed;
    }
};

class GroundTransport : public Transport
{
protected:
    int passengers;

public:
    GroundTransport() {}
    GroundTransport(string n, string c, double s, int p)
        : Transport(n, c, s), passengers(p) {
    }

    void Print() override {
        Transport::Print();
        cout << "  Passengers: " << passengers;
    }
};

class AirTransport : public Transport
{
protected:
    double wingspan;

public:
    AirTransport() {}
    AirTransport(string n, string c, double s, double w)
        : Transport(n, c, s), wingspan(w) {
    }

    void Print() override {
        Transport::Print();
        cout << "  Wingspan: " << wingspan;
    }
};

class Car : public GroundTransport
{
    string engine;

public:
    Car(string n, string c, double s, int p, string e)
        : GroundTransport(n, c, s, p), engine(e) {
    }

    void Print() override {
        GroundTransport::Print();
        cout << "  Engine: " << engine;
    }

    void PrintConsole() override {
        Print();
        cout << endl;
    }
};

class Plane : public AirTransport
{
    double flightHours;

public:
    Plane(string n, string c, double s, double w, double fh)
        : AirTransport(n, c, s, w), flightHours(fh) {
    }

    void Print() override {
        AirTransport::Print();
        cout << "  FlightHours: " << flightHours;
    }

    void PrintConsole() override {
        Print();
        cout << endl;
    }
};

class Animal : public IPrint
{
protected:
    string type;
    int age;
    double weight;
    string foodType;

public:
    Animal() {}
    Animal(string t, int a, double w, string f)
        : type(t), age(a), weight(w), foodType(f) {
    }

    virtual void Print() {
        cout << "Type: " << type
            << " Age: " << age
            << " Weight: " << weight
            << " Food: " << foodType;
    }

    virtual void Eat() {
        cout << type << " eats (" << foodType << ")" << endl;
    }

    virtual void Move() {
        cout << type << " moves." << endl;
    }
};

class Pingvin : public Animal
{
    int mass;

public:
    Pingvin(string t, int a, double w, string f, int m)
        : Animal(t, a, w, f), mass(m) {
    }

    void Print() override {
        Animal::Print();
        cout << " Mass: " << mass;
    }

    void PrintConsole() override {
        Print();
        cout << endl;
    }

    void Eat() override {
        cout << type << " eats fish." << endl;
    }

    void Move() override {
        cout << type << " slides on the ice." << endl;
    }
};

class Dog : public Animal
{
    string breed;

public:
    Dog(string t, int a, double w, string f, string br)
        : Animal(t, a, w, f), breed(br) {
    }

    void Print() override {
        Animal::Print();
        cout << " Breed: " << breed;
    }

    void PrintConsole() override {
        Print();
        cout << endl;
    }

    void Eat() override {
        cout << type << " eats dog food." << endl;
    }

    void Move() override {
        cout << type << " runs." << endl;
    }
};

int main()
{
    Car car("Toyota Hilux", "Khaki", 185, 5, "2.4L");
    Plane plane("Boeing 737", "White", 850, 35.8, 12000);
    Pingvin p("Penguin", 3, 12, "Fish", 10);
    Dog d("Dog", 4, 20, "Meat", "Labrador");

    IPrint* arr[] = { &car, &plane, &p, &d };

    for (auto obj : arr) {
        obj->PrintConsole();
    }

}

#include <iostream>
using namespace std;

class houseanimal {
protected:
    string furcolor;
    string name;
    int age;
    int weight;
public:
    houseanimal() {
        furcolor = "white";
        weight = 5;
        age = 1;
        name = "persik";

    }

    houseanimal(string f, string n, int w, int a) {
        furcolor = f;
        weight = w;
        age = a;
        name = n;
    }

    void growl() {
        cout << "grr" << endl;
    }
};

class dog : public houseanimal {
private:
    string breed;
public:
    dog() {
        breed = "labrador";
    }

    dog(string b,string f, string n, int w, int a) {
        breed = b;
        furcolor = f;
        weight = w;
        age = a;
        name = n;
    }

    void print() {
        cout << "breed: " << breed << " furcolor: " << furcolor << " weight: " << weight << " age: " << age << " name: " << name << endl;
    }

    void bark() {
        cout << "woof woof" << endl;
    }
};

class cat : public houseanimal {
private:
    string breed;
public:
    cat() {
        breed = "normal";
    }

    cat(string b, string f, string n, int w, int a) {
        breed = b;
        furcolor = f;
        weight = w;
        age = a;
        name = n;
    }

    void print() {
        cout << "breed: " << breed << " furcolor: " << furcolor << " weight: " << weight << " age: " << age << " name: " << name << endl;
    }

    void meow() {
        cout << "meow meow" << endl;
    }
};

class parrot : public houseanimal {
private:
    string breed;
    int winglenght;
public:
    parrot() {
        breed = "normal";
        winglenght = 10;
    }

    parrot(int wl, string b, string f, string n, int w, int a) {
        breed = b;
        winglenght = wl;
        furcolor = f;
        weight = w;
        age = a;
        name = n;
    }

    void print() {
        cout << "winglenght: " << winglenght << " breed: " << breed << " furcolor: " << furcolor << " weight: " << weight << " age: " << age << " name: " << name << endl;
    }

    void speak() {
        cout << "Hello world!" << endl;
    }
};

int main()
{
    cat c1 = cat("normal", "Orange", "Borya", 4, 4);
    cat c2 = cat("normal", "Coffe-white", "Kris", 3, 4);
    c1.meow();
    c1.growl();
    c1.print();
    c2.print();
}

#include <iostream>
#include <string>
using namespace std;

class Hero {
public:
    string nama;
    int health;
    int level;

    Hero(string nama = "Unknown", int health = 100, int level = 1) {
        this->nama   = nama;
        this->health = health;
        this->level  = level;
    }

    virtual void tampilkanData() {
        cout << "==============================" << endl;
        cout << "          DATA HERO           " << endl;
        cout << "==============================" << endl;
        cout << "Nama   : " << nama << endl;
        cout << "Health : " << health << " HP" << endl;
        cout << "Level  : " << level << endl;
    }

    void tampilkanData(string status) {
        cout << "==============================" << endl;
        cout << "          DATA HERO           " << endl;
        cout << "==============================" << endl;
        cout << "Nama   : " << nama << endl;
        cout << "Health : " << health << " HP" << endl;
        cout << "Level  : " << level << endl;
        cout << "Status : " << status << endl;
    }

    virtual ~Hero() {
        cout << "[Destructor] Hero " << nama << " dihapus dari memori." << endl;
    }
};

class Warrior : public Hero {
public:
    string jenisSenjata;
    int armor;

    Warrior(string nama, int health, int level, string jenisSenjata, int armor)
        : Hero(nama, health, level) {
        this->jenisSenjata = jenisSenjata;
        this->armor        = armor;
    }

    void tampilkanData() override {
        cout << "==============================" << endl;
        cout << "    ⚔️  DATA WARRIOR  ⚔️      " << endl;
        cout << "==============================" << endl;
        cout << "Nama        : " << nama << endl;
        cout << "Health      : " << health << " HP" << endl;
        cout << "Level       : " << level << endl;
        cout << "Senjata     : " << jenisSenjata << endl;
        cout << "Armor       : " << armor << " DEF" << endl;
    }
};

class Mage : public Hero {
public:
    string elemen;
    int manaPoin;

    Mage(string nama, int health, int level, string elemen, int manaPoin)
        : Hero(nama, health, level) {
        this->elemen   = elemen;
        this->manaPoin = manaPoin;
    }

    void tampilkanData() override {
        cout << "==============================" << endl;
        cout << "      🔮 DATA MAGE  🔮        " << endl;
        cout << "==============================" << endl;
        cout << "Nama        : " << nama << endl;
        cout << "Health      : " << health << " HP" << endl;
        cout << "Level       : " << level << endl;
        cout << "Elemen      : " << elemen << endl;
        cout << "Mana        : " << manaPoin << " MP" << endl;
    }
};

class Archer : public Hero {
public:
    string tipePanah;
    int jangkauanSerangan;

    Archer(string nama, int health, int level, string tipePanah, int jangkauanSerangan)
        : Hero(nama, health, level) {
        this->tipePanah         = tipePanah;
        this->jangkauanSerangan = jangkauanSerangan;
    }

    void tampilkanData() override {
        cout << "==============================" << endl;
        cout << "      🏹 DATA ARCHER 🏹       " << endl;
        cout << "==============================" << endl;
        cout << "Nama        : " << nama << endl;
        cout << "Health      : " << health << " HP" << endl;
        cout << "Level       : " << level << endl;
        cout << "Tipe Panah  : " << tipePanah << endl;
        cout << "Jangkauan   : " << jangkauanSerangan << " meter" << endl;
    }
};

int main() {
    Hero* hero;

    Warrior w("Aragorn", 350, 25, "Pedang Legendaris", 80);
    Mage    m("Gandalf", 200, 40, "Api", 500);
    Archer  a("Legolas", 280, 30, "Panah Elven", 150);

    cout << "\n====== POLYMORPHISM + VIRTUAL FUNCTION ======\n" << endl;

    hero = &w;
    hero->tampilkanData();
    cout << endl;

    hero = &m;
    hero->tampilkanData();
    cout << endl;

    hero = &a;
    hero->tampilkanData();
    cout << endl;

    cout << "====== OVERLOADING ======\n" << endl;

    Hero baseHero("Hero Baru", 100, 1);
    baseHero.tampilkanData();
    cout << endl;
    baseHero.tampilkanData("Siap Memulai Quest");
    cout << endl;

    return 0;
}
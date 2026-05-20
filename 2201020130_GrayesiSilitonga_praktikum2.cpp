#include <iostream>
#include <string>
using namespace std;

class Gadget {
public:
    string merk = "PPBO-Tech";
    void infoGadget() { cout << "Perangkat dari: " << merk << endl; }
};

class Smartphone : public Gadget {
public:
    void komunikasi() { cout << "Smartphone: Melakukan komunikasi suara." << endl; }
    void dokumentasi() { cout << "Smartphone: Menangkap foto/video." << endl; }
};

class Android : public Smartphone {
public:
    void OS() { cout << "OS: Android 14." << endl; }
};

class AndroidSecure : protected Smartphone {
public:
    void aksesAman() {
        infoGadget();
        komunikasi();
        cout << "Keamanan: Enkripsi aktif." << endl;
    }
};

class AndroidPremium : private Smartphone {
public:
    void fiturEksklusif() {
        cout << "AndroidPremium: Fitur eksklusif aktif." << endl;
    }
};

class Tablet : protected Gadget {
public:
    void entertainment() {
        infoGadget();
        cout << "Tablet: Menonton multimedia." << endl;
    }
};

class Laptop : private Gadget {
public:
    void produktivitas() {
        infoGadget();
        cout << "Laptop: Kerja profesional." << endl;
    }
    void gaming() { cout << "Laptop: Main game berat." << endl; }
};

class TambahanFitur {
public:
    void fiturAi() { cout << "Fitur: AI Aktif." << endl; }
};

class LaptopGaming : public Laptop, public TambahanFitur {
public:
    void play() {
        gaming();
        fiturAi();
    }
};

int main() {
    cout << "=== TECH PPBO ===\n" << endl;

    Smartphone hp;
    hp.infoGadget();
    hp.komunikasi();
    hp.dokumentasi();

    Android androidHp;
    androidHp.infoGadget();
    androidHp.komunikasi();
    androidHp.OS();

    AndroidSecure userSafe;
    userSafe.aksesAman();

    AndroidPremium premium;
    premium.fiturEksklusif();

    Tablet myTablet;
    myTablet.entertainment();

    Laptop myLaptop;
    myLaptop.produktivitas();
    myLaptop.gaming();

    LaptopGaming rog;
    rog.play();

    return 0;
}
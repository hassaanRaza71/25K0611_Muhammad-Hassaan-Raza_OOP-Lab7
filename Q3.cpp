#include <iostream>
using namespace std;

class Plugin {
public:
    virtual void execute() = 0;
};

class Antivirus : public Plugin {
public:
    void execute() override {
        cout << "Scanning system for threats..." << endl;
    }
};

class Updater : public Plugin {
public:
    void execute() override {
        cout << "Checking for system updates..." << endl;
    }
};

int main() {
    Plugin* plugins[2];

    plugins[0] = new Antivirus();
    plugins[1] = new Updater();

    for (int i = 0; i < 2; i++) {
        plugins[i]->execute();
    }

    return 0;
}
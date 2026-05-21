#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
#include "animal.h"

using namespace std;

struct Animal {
    string code;
    string name;
    string type;
    string status;
};

struct Observation {
    string date;
    string code;
    string location;
    string observer;
    string count;
};


void showAnimals() {
    ifstream about("Animal.txt");
    string line;  
    
    if (about.is_open()) {

        if (!getline(about, line)) {
            cout << "File is empty." << endl;
        }
        else {
            cout << line << endl;
            while (getline(about, line)) {
                cout << line << endl;
            }
        }

        about.close();
    }
}


void showObservstions() {
    ifstream observation("Observation.txt");
    string line2;

    if (observation.is_open()) {

        if (!getline(observation, line2)) {
            cout << "File is empty." << endl;
        }
        else {
            cout << line2 << endl;
            while (getline(observation, line2)) {
                cout << line2 << endl;
            }
        }
        observation.close();
    }
}

void addAnimals() {

    Animal x;

    cout << "Enter the new information about the animal (in English)." << endl;

    cout << "Enter the code: " << endl;

    while (true) {

        cin >> x.code;

        bool ok = true;

        for (int i = 0; i < x.code.length(); i++) {

            if (!isdigit(x.code[i])) {
                ok = false;
                break;
            }
        }

        if (!ok) {
            cout << "The code must consist only of numbers! Try again:" << endl;
            continue;
        }

        ifstream f("Animal.txt");

        Animal d;
        bool ex = false;

        while (f >> d.code >> d.name >> d.type >> d.status) {

            if (d.code == x.code) {
                ex = true;
                break;
            }
        }

        f.close();

        if (ex == true) {
            cout << "That code already exists! Try again:" << endl;
        }
        else {
            break;
        }
    }

    cout << "Enter a name: " << endl;

    while (true) {

        cin >> x.name;

        bool ok = true;

        for (int i = 0; i < x.name.length(); i++) {

            if (isdigit(x.name[i])) {
                ok = false;
                break;
            }
        }

        if (!ok) {
            cout << "Only letters allowed. Try again: " << endl;
        }
        else {
            break;
        }
    }

    cout << "Enter the type (Bird/Mammal/Reptile): " << endl;

    cin >> x.type;

    while (x.type != "Bird" &&
        x.type != "Mammal" &&
        x.type != "Reptile") {

        cout << "Incorrect type! Try again: " << endl;
        cin >> x.type;
    }

    cout << "Enter the status (Common/Rare): ";

    cin >> x.status;

    while (x.status != "Common" &&
        x.status != "Rare") {

        cout << "Incorrect status! Try again: " << endl;
        cin >> x.status;
    }

    ofstream addAnimal("Animal.txt", ios::app);

    if (addAnimal.is_open()) {

        addAnimal << endl;

        addAnimal
            << left
            << setw(5) << x.code
            << setw(15) << x.name
            << setw(13) << x.type
            << setw(6) << x.status;

        cout << "The data has been successfully saved." << endl;
    }

    addAnimal.close();
}

void addObservation() {

    Observation y;

    cout << "Enter the new information about the observation (in English)." << endl;

    cout << "Enter the date (dd.mm.yyyy): " << endl;

    while (true) {

        cin >> y.date;

        bool ok = true;

        if (y.date.length() != 10) {
            cout << "Incorrect date! Try again:" << endl;
            continue;
        }

        for (int i = 0; i < y.date.length(); i++) {

            if (i == 2 || i == 5) {

                if (y.date[i] != '.') {
                    ok = false;
                    break;
                }
            }
            else {

                if (!isdigit(y.date[i])) {
                    ok = false;
                    break;
                }
            }
        }

        if (!ok) {
            cout << "Incorrect date! Try again:" << endl;
            continue;
        }

        int day = stoi(y.date.substr(0, 2));
        int month = stoi(y.date.substr(3, 2));
        int year = stoi(y.date.substr(6, 4));

        if (month < 1 || month > 12) {
            cout << "Incorrect month! Try again:" << endl;
            ok = false;
        }

        if (day < 1 || day > 31) {
            cout << "Incorrect day! Try again:" << endl;
            ok = false;
        }

        if (month == 2 && day > 29) {
            cout << "Incorrect date! Try again:" << endl;
            ok = false;
        }

        if (year <= 0 || year > 3000) {
            cout << "Incorrect date! Try again:" << endl;
            ok = false;
        }
        if (ok) {
            break;
        }
    }

    cout << "Enter the code: " << endl;

    while (true) {

        cin >> y.code;

        bool ok = true;

        for (int i = 0; i < y.code.length(); i++) {

            if (!isdigit(y.code[i])) {
                ok = false;
                break;
            }
        }

        if (!ok) {
            cout << "The code must consist only of numbers! Try again:" << endl;
            continue;
        }

        ifstream f("Observation.txt");

        Observation d;
        bool ex = false;

        while (f >> d.date >> d.code >> d.location >> d.count >> d.observer) {

            if (d.code == y.code) {
                ex = true;
                break;
            }
        }

        f.close();

        if (ex) {
            cout << "That code already exists! Try again." << endl;
        }
        else {
            break;
        }
    }

    cout << "Enter the location (one word): " << endl;

    while (true) {

        cin >> y.location;

        bool ok = true;

        for (int i = 0; i < y.location.length(); i++) {

            if (isdigit(y.location[i])) {
                ok = false;
                break;
            }
        }

        if (!ok) {
            cout << "Only letters allowed. Try again: " << endl;
        }
        else {
            break;
        }
    }

    cout << "Enter the observer's name (one word): " << endl;

    while (true) {

        cin >> y.observer;

        bool ok = true;

        for (int i = 0; i < y.observer.length(); i++) {

            if (isdigit(y.observer[i])) {
                ok = false;
                break;
            }
        }

        if (!ok) {
            cout << "Only letters allowed. Try again: " << endl;
        }
        else {
            break;
        }
    }

    cout << "Enter the population: " << endl;

    while (true) {

        cin >> y.count;

        bool ok = true;

        for (int i = 0; i < y.count.length(); i++) {

            if (!isdigit(y.count[i])) {
                ok = false;
                break;
            }
        }

        if (!ok) {
            cout << "The population must consist only of numbers! Try again:" << endl;
        }
        else {
            break;
        }
    }

    ofstream addObservation("Observation.txt", ios::app);

    if (addObservation.is_open()) {

        addObservation << endl;

        addObservation
            << left
            << setw(16) << y.date
            << setw(8) << y.code
            << setw(16) << y.location
            << setw(9) << y.count
            << setw(20) << y.observer;

        cout << "The data has been successfully saved." << endl;
    }

    addObservation.close();
}

void deleteAnimalbyName() {
    string name;
    cout << "Enter the name of the animal you want to delete: " << endl;
    cin >> name;

    bool ok = false;
    while (!ok) {
        try {
            stoi(name);
            cout << "Only letters allowed. Try again: " << endl; 
            cin >> name;
        }
        catch (...) {
            ok = true;
        }
    }

    Animal x[200];
    int n = 0;



    ifstream file("Animal.txt");

    while (n<200 && file >> x[n].code >> x[n].name >> x[n].type >> x[n].status) n++;
    file.close();

    bool found = false;

    ofstream del("Animal.txt");

    for (int i = 0; i < n; i++) {
        if (x[i].name != name) {
            del <<left << setw(5) << x[i].code << setw(15) << x[i].name << setw(13) << x[i].type << setw(6) << x[i].status << endl;
        }
        else {
            found = true;
        }
    }

    del.close();

    if (found)
        cout << "Successfully deleted." << endl;
    else
        cout << "That name doesn't exist." << endl;
}

void deleteObservationbyCode() {
    string code;
    cout << "Enter code to delete: ";
    cin >> code;

    while (true) {
        try {
            stoi(code); break;
        }
        catch (...) {
            cout << "The code must consist only of numbers! Try again:" << endl;
            cin >> code;
        }
    }

    Observation y[200];
    Observation d;
    int n = 0;
    bool found = false;
    ifstream file("Observation.txt");
    while(file>>d.code){
        if (d.code== code) {
            found = true;
            break;
        }

    }file.close();
    if (found == false)
        cout << "That code doesn't exist." << endl;
    else {
    ifstream file("Observation.txt");
    while (n<200&&file >> y[n].date >> y[n].code >> y[n].location >> y[n].count >> y[n].observer) {
        n++;
    }

    file.close();

    
        ofstream del("Observation.txt");

        for (int i = 0; i < n; i++) {
            if (y[i].code != code) {
                del << left << setw(16) << y[i].date << setw(8) << y[i].code << setw(16) << y[i].location << setw(9) << y[i].count << setw(20) << y[i].observer << endl;
            }
        }

        del.close();

        cout << "Successfully deleted" << endl;
    }
}

void editAnimalbyName() {

    string name;

    cout << "Enter the name of the animal you want to edit: " << endl;

    while (true) {

        cin >> name;

        bool ok = true;

        for (int i = 0; i < name.length(); i++) {

            if (isdigit(name[i])) {
                ok = false;
                break;
            }
        }

        if (!ok) {
            cout << "Only letters allowed. Try again: " << endl;
        }
        else {
            break;
        }
    }

    Animal x[200];
    int n = 0;

    ifstream file("Animal.txt");

    while (n < 200 &&
        file >> x[n].code >> x[n].name >> x[n].type >> x[n].status) {

        n++;
    }

    file.close();

    bool found = false;

    for (int i = 0; i < n; i++) {

        if (x[i].name == name) {

            found = true;

            cout << "Enter the new information about animal (in English)." << endl;

            while (true) {

                cout << "Enter the code: " << endl;
                cin >> x[i].code;

                bool ok = true;

                for (int j = 0; j < x[i].code.length(); j++) {

                    if (!isdigit(x[i].code[j])) {
                        ok = false;
                        break;
                    }
                }

                if (!ok) {
                    cout << "The code must consist only of numbers! Try again: " << endl;
                    continue;
                }

                ifstream f("Animal.txt");

                Animal d;
                bool ex = false;

                while (f >> d.code >> d.name >> d.type >> d.status) {

                    if (d.code == x[i].code && d.name != name) {
                        ex = true;
                        break;
                    }
                }

                f.close();

                if (ex == true) {
                    cout << "That code already exists! Try again." << endl;
                }
                else {
                    break;
                }
            }

            cout << "Enter a name: " << endl;

            while (true) {

                cin >> x[i].name;

                bool ok2 = true;

                for (int j = 0; j < x[i].name.length(); j++) {

                    if (isdigit(x[i].name[j])) {
                        ok2 = false;
                        break;
                    }
                }

                if (!ok2) {
                    cout << "Only letters allowed. Try again: " << endl;
                }
                else {
                    break;
                }
            }

            cout << "Enter the type (Bird/Mammal/Reptile): ";
            cin >> x[i].type;

            while (x[i].type != "Bird" &&
                x[i].type != "Mammal" &&
                x[i].type != "Reptile") {

                cout << "Incorrect type! Try again: " << endl;
                cin >> x[i].type;
            }

            cout << "Enter the status (Rare/Common): ";
            cin >> x[i].status;

            while (x[i].status != "Common" &&
                x[i].status != "Rare") {

                cout << "Incorrect status! Try again: " << endl;
                cin >> x[i].status;
            }

            break;
        }
    }

    if (found == false) {

        cout << "That name doesn't exist. Try again." << endl;
        return;
    }

    ofstream edit("Animal.txt");

    for (int i = 0; i < n; i++) {

        edit << left
            << setw(5) << x[i].code
            << setw(15) << x[i].name
            << setw(13) << x[i].type
            << setw(6) << x[i].status
            << endl;
    }

    edit.close();
    cout << "Changes saved successfully." << endl;
}

void editObservationbyCode() {

    string code;

    cout << "Enter the code of observation you want to edit: " << endl;

    while (true) {

        cin >> code;

        bool ok = true;

        for (int i = 0; i < code.length(); i++) {

            if (!isdigit(code[i])) {
                ok = false;
                break;
            }
        }

        if (!ok) {
            cout << "The code must consist only of numbers! Try again:" << endl;
        }
        else {
            break;
        }
    }

    Observation y[200];
    int n = 0;

    ifstream file("Observation.txt");

    while (n < 200 &&
        file >> y[n].date >> y[n].code >> y[n].location >> y[n].count >> y[n].observer) {

        n++;
    }

    file.close();

    bool found = false;

    for (int i = 0; i < n; i++) {

        if (y[i].code == code) {

            found = true;

            cout << "Enter the new information about the observation (in English)." << endl;

            cout << "Enter a date: " << endl;

            while (true) {

                cin >> y[i].date;

                bool ok = true;

                if (y[i].date.length() != 10) {
                    cout << "Incorrect date! Try again:" << endl;
                    continue;
                }

                for (int j = 0; j < y[i].date.length(); j++) {

                    if (j == 2 || j == 5) {

                        if (y[i].date[j] != '.') {
                            ok = false;
                            break;
                        }
                    }
                    else {

                        if (!isdigit(y[i].date[j])) {
                            ok = false;
                            break;
                        }
                    }
                }

                if (!ok) {
                    cout << "Incorrect date! Try again:" << endl;
                    continue;
                }

                int day = stoi(y[i].date.substr(0, 2));
                int month = stoi(y[i].date.substr(3, 2));
                int year = stoi(y[i].date.substr(6, 4));

                if (month < 1 || month > 12) {
                    cout << "Incorrect month! Try again:" << endl;
                    ok = false;
                }

                if (day < 1 || day > 31) {
                    cout << "Incorrect day! Try again:" << endl;
                    ok = false;
                }

                if (month == 2 && day > 29) {
                    cout << "Incorrect date! Try again:" << endl;
                    ok = false;
                }

                if (year <= 0) {
                    cout << "Incorrect year! Try again:" << endl;
                    ok = false;
                }
                if (!ok) {
                    continue;
                }

                while (true) {

                    cout << "Enter the code: " << endl;
                    cin >> y[i].code;

                    bool ok = true;

                    for (int j = 0; j < y[i].code.length(); j++) {

                        if (!isdigit(y[i].code[j])) {
                            ok = false;
                            break;
                        }
                    }

                    if (!ok) {
                        cout << "The code must consist only of numbers! Try again: " << endl;
                        continue;
                    }

                    bool ex = false;

                    for (int j = 0; j < n; j++) {

                        if (j != i && y[j].code == y[i].code) {
                            ex = true;
                            break;
                        }
                    }

                    if (ex) {
                        cout << "That code already exists! Try again." << endl;
                    }
                    else {
                        break;
                    }
                }
                cout << "Enter a location: ";

                while (true) {

                    cin >> y[i].location;

                    bool ok = true;

                    for (int j = 0; j < y[i].location.length(); j++) {

                        if (isdigit(y[i].location[j])) {
                            ok = false;
                            break;
                        }
                    }

                    if (!ok) {
                        cout << "Only letters allowed. Try again: " << endl;
                    }
                    else {
                        break;
                    }
                }

                cout << "Enter the population: ";

                while (true) {

                    cin >> y[i].count;

                    bool ok = true;

                    for (int j = 0; j < y[i].count.length(); j++) {

                        if (!isdigit(y[i].count[j])) {
                            ok = false;
                            break;
                        }
                    }

                    if (!ok) {
                        cout << "The population must consist only of numbers! Try again: " << endl;
                    }
                    else {
                        break;
                    }
                }

                cout << "Enter the observers name: ";

                while (true) {

                    cin >> y[i].observer;

                    bool ok = true;

                    for (int j = 0; j < y[i].observer.length(); j++) {

                        if (isdigit(y[i].observer[j])) {
                            ok = false;
                            break;
                        }
                    }

                    if (!ok) {
                        cout << "Only letters allowed. Try again: " << endl;
                    }
                    else {
                        break;
                    }
                }

                break;
            }
        }
    }
        if (!found) {
            cout << "That code doesn't exist." << endl;
            return;
        }

        ofstream edit("Observation.txt");

        for (int i = 0; i < n; i++) {

            edit << left
                << setw(16) << y[i].date
                << setw(8) << y[i].code
                << setw(16) << y[i].location
                << setw(9) << y[i].count
                << setw(20) << y[i].observer
                << endl;
        }

        edit.close();

        cout << "Changes saved successfully." << endl;
    
}
void createRareFile() {
    Animal x[200];
    Observation y[200];

    int na = 0;
    int no = 0;
    

   
    ifstream aFile("Animal.txt");
        while (na<200 && aFile >> x[na].code >> x[na].name >> x[na].type >> x[na].status) na++;

        aFile.close();

        ifstream oFile("Observation.txt");

        while (no<200 && oFile >> y[no].date >> y[no].code >> y[no].location >> y[no].count >> y[no].observer) no++;

        oFile.close();

        ofstream rareFile("Rare.txt");

        for (int i = 0; i < no; i++) {

            for (int j = 0; j < na; j++) {

                if (y[i].code == x[j].code && x[j].status == "Rare") {

                    rareFile << left << setw(16) << y[i].date << setw(8) << y[i].code << setw(15) << x[j].name << setw(16) << y[i].location << setw(10) << y[i].count << setw(20) << y[i].observer << endl;

                }
            }
        }

        rareFile.close();

        cout << "Rare.txt has been created successfully" << endl;

    
}
void showRareFile() {
    ifstream rare("Rare.txt");
    string line;

    if (!getline(rare, line)) {
        cout << "File is empty." << endl;
    }
    else {
        cout << line << endl;
        while (getline(rare, line)) {
            cout << line << endl;
        }
    }
        rare.close();
    }

void sortAnimalsbyName() {
    Animal x[200];
    int n = 0;

    ifstream sort("Animal.txt");
    while (n<200 && sort >> x[n].code >> x[n].name >> x[n].type >> x[n].status) n++;
    sort.close();

    if (n == 0) {
        cout << "File is empty!" << endl;
        return;
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {

            string a = x[i].name;
            string b = x[j].name;

            for (int k = 0; k < a.length(); k++) {
                if (a[k] >= 'a' && a[k] <= 'z')
                    a[k] = a[k] - 32;
            }

            for (int k = 0; k < b.length(); k++) {
                if (b[k] >= 'a' && b[k] <= 'z')
                    b[k] = b[k] - 32;
            }

            if (a > b) {
                Animal temp = x[i];
                x[i] = x[j];
                x[j] = temp;
            }
        }
    }


        ofstream out("Animal.txt");
        for (int i = 0; i < n; i++) {
            out << left << setw(5) << x[i].code << setw(15) << x[i].name << setw(13) << x[i].type << setw(6) << x[i].status << endl;
        }
        out.close();

    
    cout << "Sorted animals: " << endl;

    for (int i = 0; i < n; i++) {
        cout << left << setw(5) << x[i].code << setw(15) << x[i].name << setw(13) << x[i].type << setw(6) << x[i].status << endl;
    }
}


void mostObservedAnimal() {

    Observation y[200];
    Animal x[200];

    int n = 0;
    int na = 0;

    ifstream aFile("Animal.txt");
    if (!aFile) {
        cout << "Cannot open Animal.txt" << endl;
        return;
    }
    
        while (na<200 && aFile >> x[na].code >> x[na].name >> x[na].type >> x[na].status)
            na++;

        aFile.close();
    
        ifstream f("Observation.txt");
        if (!f) {
            cout << "Cannot open Observation.txt" << endl;
            return;
        }

        while (n<200 && f >> y[n].date >> y[n].code >> y[n].location >> y[n].count >> y[n].observer)
            n++;

        f.close();

        string bestCode = "";
        int maxCount = 0;

        for (int i = 0; i < n; i++) {

            int c = 0;

            for (int j = 0; j < n; j++)

                if (y[i].code == y[j].code)
                    c++;

            if (c > maxCount) {

                maxCount = c;
                bestCode = y[i].code;
            }
        }

        bool found = false;

        for (int i = 0; i < na; i++) {

            if (x[i].code == bestCode) {

                cout << left << setw(5) << x[i].code << setw(15) << x[i].name << setw(13) << x[i].type << setw(6) << x[i].status << endl;

                cout << "Observations: " << maxCount << endl;

                found = true;
            }
        }
        if (found == false)
            cout << "Animal not found!" << endl;
    }

void mostActiveObserver() {

    Observation y[200];
    int n = 0;

    ifstream f("Observation.txt");

    while (n<200&&f >> y[n].date >> y[n].code >> y[n].location >> y[n].count >> y[n].observer) n++;

    f.close();

    if (n == 0) {

        cout << "Observation.txt is empty!" << endl;
    }
    else {

        string best;
        int maxCount = 0;

        for (int i = 0; i < n; i++) {

            int c = 0;

            for (int j = 0; j < n; j++) {

                if (y[i].observer == y[j].observer)
                    c++;
            }

            if (c > maxCount) {

                maxCount = c;
                best = y[i].observer;
            }
        }

        cout << "Most active observer: " << best << endl;
    }
}


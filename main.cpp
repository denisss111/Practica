#include <iostream>
#include <string>
#include "animal.h"
using namespace std;
int main() {
	setlocale(LC_ALL, "RU");
	int choose;

	do {
		cout << endl;
		cout << "|------------------------------------------------------|" << endl;
		cout << "|                         Menu                         |" << endl;
		cout << "|------------------------------------------------------|" << endl;
		cout << "|1. Displaying information about all types of animals. |" << endl;
		cout << "|2. Display information about all observations.        |" << endl;
		cout << "|3. Adding information about a new animal.             |" << endl;
		cout << "|4. Adding a new observation.                          |" << endl;
		cout << "|5. Deleting information about an animal by name.      |" << endl;
		cout << "|6. Deleting observation information by code.          |" << endl;
		cout << "|7. Edit animal information by name.                   |" << endl;
		cout << "|8. Edit observation details by code.                  |" << endl;
		cout << "|9. Display rare animals on screen                     |" << endl;
		cout << "|10. Display a list of all animals, sorted by name.    |" << endl;
		cout << "|11. Showing info about the most observed animal.      |" << endl;
		cout << "|12. Identifying the most active observer.             |" << endl;
		cout << "|0. Exit                                               |" << endl;
		cout << "|------------------------------------------------------|" << endl;

		cout << "Select one of the following options: "; cin >> choose; cout << endl;
		switch (choose) {
		case 1: showAnimals(); break;
		case 2: showObservstions(); break;
		case 3: addAnimals(); break;
		case 4: addObservation(); break;
		case 5: deleteAnimalbyName(); break;
		case 6: deleteObservationbyCode(); break;
		case 7: editAnimalbyName(); break;
		case 8: editObservationbyCode(); break;
		case 9: createRareFile(); showRareFile();break;
		case 10: sortAnimalsbyName();break;
		case 11: mostObservedAnimal();break;
		case 12: mostActiveObserver(); break;
		default:cout << "Invalid input!" << endl;
		}
	} while (choose != 0);
	return 0;
}




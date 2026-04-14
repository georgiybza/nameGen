#include "Person.cpp"
#include <random>
#include <algorithm>
using namespace std;

int main() {

    vector<Person> people;
    string fnLine;
    string lnLine;
    ifstream fn ("fn.txt"); // use your own files if you wish
    ifstream ln ("ln.txt"); // use your own files if you wish
    if (fn.is_open() && ln.is_open()) {
        while (getline (fn, fnLine) && getline(ln, lnLine)) {
            Person p = extractPerson(fnLine, lnLine);
            people.push_back(p);            
        }
        fn.close(), ln.close();
        vector<Person> randomPeople = generateRandomPeople(people);
        printPeople(randomPeople);
        cout << "[RANDOM PEOPLE LIST PRINTED]" << endl; // TODO: Add selection menu for list, extracting one person, etc.
        cout << "Random Person: " << getRandomPerson(randomPeople) << endl;
    } else {
        cout << "File not found!" << endl;
    }
    return 0;
}
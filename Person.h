#ifndef PERSON_H
#define PERSON_H

#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>
#include <random>
#include <chrono>

using namespace std;

struct Person {
    string firstName;
    string lastName;
};

Person extractPerson(const string& firstName, const string& lastName);
Person getRandomPerson(vector<Person> people); // Not modifying original vector, make own copy.
vector<Person> generateRandomPeople(const vector<Person>& people);
void printPeople(const vector<Person>& people);
ostream& operator<<(ostream& os, const Person& p);


#endif
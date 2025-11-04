#include <iostream>
#include <list>
#include <string>
using namespace std;

class HashTable {
    private:
    static const int hashGroups = 10;          //you need to decide how many groups you will use 
    list<pair<int, string>> table[hashGroups]; // List 1, index 0 - list 2, index 1 - list 3, index 2, ext

    public:
        bool isEmpty() const;                     //is data structure empty?
        int hashFunction(int key);                //hash function going to take key and output integer
        void insertItem(int key, string value);   //inserts item (pair)
        void removeItem(int key);                 //removes item (only removes one)
        string searchTable(int key);              //searches by inputting key and receiving string value
        void printTable();                        //prints contents of hash table
};

bool HashTable::isEmpty() const{
    int sum{};
    for (int i{}; i < hashGroups; i++) {
        sum += table[i].size();
    }

    if (!sum) {
        return true;
    }
        return false;
}

int HashTable::hashFunction(int key) {
    return key % hashGroups; //Key 905, in return, this function will split out 5, considering the last functions operator 
}

void HashTable::insertItem(int key, string value) {
    int hashValue = hashFunction(key);
    auto& cell = table[hashValue];
    auto bItr = begin(cell);
    bool keyExists = false;
    for (; bItr != end(cell); bItr++) {
        if (bItr->first == key) {
        keyExists = true;
        bItr->second = value;
        cout << "[WARNING] Key exists. Value replaced." <<endl;
        break;
    }
}

if (!keyExists) {
        cell.emplace_back(key, value);
    }

    return;
}

void HashTable::removeItem(int key) {
    int hashValue = hashFunction(key);
    auto& cell = table[hashValue];
    auto bItr = cell.begin();
    bool keyExists = false;
    for (; bItr != end(cell); bItr++) {
        if (bItr->first == key) {
            keyExists = true;
            bItr = cell.erase(bItr);
            cout << "[WARNING] Pair Removed." << endl;
            break;
        }
    }

    if (!keyExists) {
        cout << "[WARNING] Key not found. Pair nt removed." << endl;
    }

    return;
}

void HashTable::printTable() {
    for (int i{}; i < hashGroups; i++) {
        if (table[i].size() == 0) continue;

        auto bItr = table[i].begin();
        for (; bItr != table[i].end(); bItr++) {
            cout << "[INFO] key: " << bItr->first << " Value: " << bItr->second << endl;
        }
    }
    return;
}

int main() {
    HashTable HT;

    if (HT.isEmpty()) {
        cout << "Correct answer. Good job." << endl;
    } else {
        cout << "Oh oh. We need to check out code!" << endl;
    }

    HT.insertItem(905, "Jim");
    HT.insertItem(201, "Tom");
    HT.insertItem(332, "Bob");
    HT.insertItem(124, "Sally");
    HT.insertItem(107, "Sandy");
    HT.insertItem(929, "Barb");
    HT.insertItem(928, "Rob");
    HT.insertItem(928, "Rick");

    HT.printTable();

    HT.removeItem(332);
    HT.removeItem(100);

    if (HT.isEmpty()) {
        cout << "Oh oh. we need to check out code!";
    } else {
        cout << "Corerct Answer!" << endl;
    }

    return 0;

}
#include <iostream>
#include <string>
#include <cmath>
#include <iomanip>
#include <algorithm>
#include <vector>
#include <functional>
#include <array>
#include<map>
#include<Stack>
#include<numeric> 
#include <fstream>
using namespace std;
class Graph {
private:
    map<string, vector<string>> adjList;
public:
    void addPerson(const string& name) {
        adjList[name]; // Initialize the person's adjacency list
    }
    void addFriendship(const string& person1, const string& person2) {
        adjList[person1].push_back(person2);
        adjList[person2].push_back(person1);
    }
    void printNetwork() {
        for (const auto& pair : adjList) {
            cout << pair.first << ": ";
            for (const auto& friendName : pair.second) {
                cout << friendName << " ";
            }
            cout << endl;
        }
    }
};
int main() {
    Graph socialNetwork;
    socialNetwork.addPerson("Alice");
    socialNetwork.addPerson("Bob");
    socialNetwork.addPerson("Charlie");
    socialNetwork.addFriendship("Alice", "Bob");
    socialNetwork.addFriendship("Alice", "Charlie");
    socialNetwork.printNetwork();
    return 0;
}



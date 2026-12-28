#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string complaint, line;
    int id = 101;

    cout << "Enter complaint: ";
    getline(cin, complaint);

    if (complaint.find_first_not_of(" \t") == string::npos ||
        complaint.find('|') != string::npos) {
        cout << "Invalid complaint\n";
        return 0;
    }

    ifstream input("complaints.txt");

    while (getline(input, line)) {
        if (!line.empty())
            id++;
    }

    input.close();

    ofstream file("complaints.txt", ios::app);

    if (!(file << id << "|" << complaint
               << "|Pending" << endl)) {
        cout << "Unable to save complaint\n";
        return 1;
    }

    file.close();

    cout << "Complaint submitted successfully.\n";
    cout << "Complaint ID: " << id << endl;
    cout << "Status: Pending\n";

    return 0;
}
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// As tuas funções de cifra estão corretas
string cifer(string text, int shift) {
    string result = "";
    for (char c : text) result += (char)(c + shift);
    return result;
}

string decifer(string text, int shift) {
    string result = "";
    for (char c : text) result += (char)(c - shift);
    return result;
}

int main() {
    string login, password;
    string storedLogin, storedEncryptedPass;
    int cypherShift = 3;
    int choice;

    while (true) {
        cout << "\n1. Register\n2. Login\n3. Exit\nChoice: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            cout << "Enter Login: "; 
            getline(cin, login); // Limpa o buffer
            while (login.empty()) {
                cout << "Login must not be empty!" << endl;
                cout << "Enter Login: "; getline(cin, login);
            }
            cout << "Enter Password: "; cin >> password;
            while (password.empty() || password.find(' ') != string::npos) {
                cout << "Password must not be empty and must not contain spaces!" << endl;
                cout << "Enter Password: "; cin >> password;
            }
            ofstream ofencrypted("passwords.txt", ios::app); 
            
            string passParaGuardar = cifer(password, cypherShift);
            ofencrypted << login  << ':' << passParaGuardar << endl;
            
            ofencrypted.close();
            cout << "User registered!" << endl;
        } 
        else if (choice == 2) {
            cout << "Login: "; getline(cin, login);
            cout << "Password: "; getline(cin, password);

            ifstream encrypted("passwords.txt");
            bool found = false;
            string line;
            while (getline(encrypted, line)) {
                size_t pos = line.find_last_of(':');
                if (pos != string::npos) {
                    storedLogin = line.substr(0, pos);
                    storedEncryptedPass = line.substr(pos + 1);

                    if (login == storedLogin && password == decifer(storedEncryptedPass, cypherShift)) {
                        found = true;
                        break;
                    }
                }
            }
            encrypted.close();

            if (found) cout << "Login Successful!" << endl;
            else cout << "Invalid Login or Password!" << endl;
        } 
        else if (choice == 3) break;
    }
    return 0;
}
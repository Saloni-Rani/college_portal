#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// ---------- FUNCTIONS ----------
void header() {
    cout << "\n=========================================\n";
    cout << "        ABC COLLEGE OFFICIAL PORTAL\n";
    cout << "=========================================\n";
}

void home() {
    header();
    cout << "Welcome to ABC College\n";
    cout << "Excellence in Education since 1995\n";
}

void about() {
    header();
    cout << "ABC College is a premier institute\n";
    cout << "offering quality education and research.\n";
}

void courses() {
    header();
    cout << "COURSES OFFERED:\n";
    cout << "1. Computer Science Engineering\n";
    cout << "2. Information Technology\n";
    cout << "3. Electronics & Communication\n";
    cout << "4. Mechanical Engineering\n";
    cout << "5. Civil Engineering\n";
}

void admissions() {
    header();
    cout << "ADMISSION PROCESS:\n";
    cout << "- Online Application\n";
    cout << "- Entrance Examination\n";
    cout << "- Merit List & Counseling\n";
}

void contact() {
    header();
    cout << "CONTACT DETAILS:\n";
    cout << "Email: abccollege@gmail.com\n";
    cout << "Phone: +91 9876543210\n";
    cout << "Address: New Delhi, India\n";
}

void saveFeedback() {
    string name, feedback;
    ofstream file("feedback.txt", ios::app);

    cin.ignore();
    cout << "\nEnter your name: ";
    getline(cin, name);
    cout << "Enter your feedback: ";
    getline(cin, feedback);

    file << "Name: " << name << "\n";
    file << "Feedback: " << feedback << "\n";
    file << "---------------------------\n";

    file.close();
    cout << "\nFeedback saved successfully!\n";
}

bool login() {
    string user, pass;
    cout << "\n--- ADMIN LOGIN ---\n";
    cout << "Username: ";
    cin >> user;
    cout << "Password: ";
    cin >> pass;

    if (user == "admin" && pass == "1234") {
        cout << "\nLogin Successful!\n";
        return true;
    } else {
        cout << "\nInvalid Login!\n";
        return false;
    }
}

// ---------- MAIN ----------
int main() {
    int choice;
    bool loggedIn = false;

    do {
        header();
        cout << "1. Home\n";
        cout << "2. About College\n";
        cout << "3. Courses\n";
        cout << "4. Admissions\n";
        cout << "5. Contact\n";
        cout << "6. Give Feedback\n";
        cout << "7. Admin Login\n";
        cout << "8. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1: home(); break;
            case 2: about(); break;
            case 3: courses(); break;
            case 4: admissions(); break;
            case 5: contact(); break;
            case 6: saveFeedback(); break;
            case 7:
                loggedIn = login();
                break;
            case 8:
                cout << "\nThank you for visiting ABC College Portal!\n";
                break;
            default:
                cout << "\nInvalid choice! Try again.\n";
        }

    } while(choice != 8);

    return 0;
}
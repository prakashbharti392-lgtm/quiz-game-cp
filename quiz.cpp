#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

int main() {
    string playerName;
    char answer;
    int score = 0;
    
    cout << "=== Welcome to Quiz Game ===" << endl;
    cout << "Enter your name: ";
    cin >> playerName;
    cout << "Hello " << playerName << "! Let's start!" << endl;
    cout << "=============================" << endl;

    // Question 1
    cout << "\nQ1. C++ kiska extension hai?" << endl;
    cout << "A. C  B. Java  C. Python  D. Ruby" << endl;
    cout << "Your answer: ";
    cin >> answer;
    if(answer == 'A' || answer == 'a') { cout << "Correct! +10" << endl; score += 10; }
    else cout << "Wrong! Correct answer: A" << endl;

    // Question 2
    cout << "\nQ2. cout ka use kya hai?" << endl;
    cout << "A. Input lena  B. Output dena  C. Loop chalana  D. Function banana" << endl;
    cout << "Your answer: ";
    cin >> answer;
    if(answer == 'B' || answer == 'b') { cout << "Correct! +10" << endl; score += 10; }
    else cout << "Wrong! Correct answer: B" << endl;

    // Question 3
    cout << "\nQ3. int kitne bytes ka hota hai?" << endl;
    cout << "A. 2  B. 4  C. 8  D. 16" << endl;
    cout << "Your answer: ";
    cin >> answer;
    if(answer == 'B' || answer == 'b') { cout << "Correct! +10" << endl; score += 10; }
    else cout << "Wrong! Correct answer: B" << endl;

    // Question 4
    cout << "\nQ4. OOP ka full form kya hai?" << endl;
    cout << "A. Object Oriented Programming  B. Object Oriented Process" << endl;
    cout << "C. Open Oriented Programming  D. None" << endl;
    cout << "Your answer: ";
    cin >> answer;
    if(answer == 'A' || answer == 'a') { cout << "Correct! +10" << endl; score += 10; }
    else cout << "Wrong! Correct answer: A" << endl;

    // Question 5
    cout << "\nQ5. C++ mein comment kaise likhte hain?" << endl;
    cout << "A. /* */  B. //  C. Both A and B  D. None" << endl;
    cout << "Your answer: ";
    cin >> answer;
    if(answer == 'C' || answer == 'c') { cout << "Correct! +10" << endl; score += 10; }
    else cout << "Wrong! Correct answer: C" << endl;

    // Question 6
    cout << "\nQ6. cin ka use kya hai?" << endl;
    cout << "A. Output dena  B. Input lena  C. Loop chalana  D. None" << endl;
    cout << "Your answer: ";
    cin >> answer;
    if(answer == 'B' || answer == 'b') { cout << "Correct! +10" << endl; score += 10; }
    else cout << "Wrong! Correct answer: B" << endl;

    // Question 7
    cout << "\nQ7. Array index kahan se shuru hota hai?" << endl;
    cout << "A. 1  B. 0  C. -1  D. 2" << endl;
    cout << "Your answer: ";
    cin >> answer;
    if(answer == 'B' || answer == 'b') { cout << "Correct! +10" << endl; score += 10; }
    else cout << "Wrong! Correct answer: B" << endl;

    // Question 8
    cout << "\nQ8. Class kya hoti hai?" << endl;
    cout << "A. Function  B. Variable  C. Blueprint of object  D. Loop" << endl;
    cout << "Your answer: ";
    cin >> answer;
    if(answer == 'C' || answer == 'c') { cout << "Correct! +10" << endl; score += 10; }
    else cout << "Wrong! Correct answer: C" << endl;

    // Question 9
    cout << "\nQ9. Constructor kya karta hai?" << endl;
    cout << "A. Object destroy karta hai  B. Object initialize karta hai" << endl;
    cout << "C. Function call karta hai  D. None" << endl;
    cout << "Your answer: ";
    cin >> answer;
    if(answer == 'B' || answer == 'b') { cout << "Correct! +10" << endl; score += 10; }
    else cout << "Wrong! Correct answer: B" << endl;

    // Question 10
    cout << "\nQ10. Inheritance kya hai?" << endl;
    cout << "A. Ek class se doosri class properties lena  B. Variable banana" << endl;
    cout << "C. Loop chalana  D. None" << endl;
    cout << "Your answer: ";
    cin >> answer;
    if(answer == 'A' || answer == 'a') { cout << "Correct! +10" << endl; score += 10; }
    else cout << "Wrong! Correct answer: A" << endl;

    // Final Score
    cout << "\n=============================" << endl;
    cout << "Game Over " << playerName << "!" << endl;
    cout << "Your Score: " << score << "/100" << endl;
    if(score >= 80) cout << "Excellent!" << endl;
    else if(score >= 50) cout << "Good Job!" << endl;
    else cout << "Keep Practicing!" << endl;
    cout << "=============================" << endl;

    // Python script call karo - MySQL mein save
    string command = "python save_score.py " + playerName + " " + to_string(score);
    system(command.c_str());

    return 0;
}
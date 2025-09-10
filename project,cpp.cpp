#include <iostream>
using namespace std;

class Expense
public:
    string category;
    float amount;

    void inputExpense() {
        cout << "Enter expense category : ";
        cin >> category;

        cout << "Enter expense amount: rs";
        cin >> amount;

        while (amount < 0) {
            cout << "Amount cannot be negative. Enter again: rs";
            cin >> amount;
        }
    }

    void displayExpense() {
        cout << category << ": rs" << amount << endl;
    }
};

int main() {
    Expense expenses[100];
    string categories[100];
    int count = 0, choice = 0, categoryCount = 0;

    while (choice != 5) {
        cout << "\n**PERSONAL EXPENSE TRACKER**\n";
        cout << "1. Add Expense\n";
        cout << "2. View Expenses\n";
        cout << "3. View Total Expense Per Category\n";
        cout << "4. View Expenses Sorted by Category\n";
        cout << "5. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) {
            if (count < 100) {
                expenses[count].inputExpense();


                bool isNewCategory = true;
                for (int i = 0; i < categoryCount; i++) {
                    if (categories[i] == expenses[count].category) {
                        isNewCategory = false;
                        break;
                    }
                }

                if (isNewCategory) {
                    categories[categoryCount] = expenses[count].category;
                    categoryCount++;
                }

                count++;
            } else {
                cout << "Expense limit reached (100 entries)!\n";
            }
        }
        else if (choice == 2) {
            if (count == 0) {
                cout << "No expenses recorded yet.\n";
            } else {
                cout << "\nYour Expenses:\n";
                for (int i = 0; i < count; i++) {
                    expenses[i].displayExpense();
                }
            }
        }
        else if (choice == 3) {
            if (count == 0) {
                cout << "No expenses recorded yet.\n";
            } else {
                cout << "\nTotal Expense Per Category:\n";
                for (int i = 0; i < categoryCount; i++) {
                    float categoryTotal = 0;
                    for (int j = 0; j < count; j++) {
                        if (expenses[j].category == categories[i]) {
                            categoryTotal += expenses[j].amount;
                        }
                    }
                    cout << categories[i] << ": rs" << categoryTotal << endl;
                }
            }
        }
        else if (choice == 5) {
            cout << "Exiting...\n";
        }
        else if (choice == 4) {
    if (count == 0) {
        cout << "No expenses recorded yet.\n";
    } else {

        Expense sortedExpenses[100];
        for (int i = 0; i < count; i++) {
            sortedExpenses[i] = expenses[i];
        }


        for (int i = 0; i < count - 1; i++) {
            for (int j = 0; j < count - i - 1; j++) {
                if (sortedExpenses[j].category > sortedExpenses[j + 1].category) {
                    Expense temp = sortedExpenses[j];
                    sortedExpenses[j] = sortedExpenses[j + 1];
                    sortedExpenses[j + 1] = temp;
                }
            }
        }

        cout << "\nExpenses Sorted by Category:\n";
        for (int i = 0; i < count; i++) {
            sortedExpenses[i].displayExpense();
        }
    }
}

        else {
            cout << "Invalid choice. Try again.\n";
        }
    }

    return 0;
}

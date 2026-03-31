//
//  Vector.cpp
//  Personal Projects
//
//  Created by Aminat Olaide Damilola on 26/01/2026.
//

#include <iostream>
#include <vector>
using namespace std;


int main() {
    
    vector<string> tasks;
    
    int choice;
    string task;
    
    do {
        
        cout << "\n 1. Add Task \n";
        cout << "\n 2. View Task \n";
        cout << "\n 3. Delete Task \n";
        cout << "\n 4. Exit \n";
        cout << "\n Choose: " ;
        cin >> choice;
        cin.ignore();
        
        if (choice == 1) {
            cout << "Enter task: ";
            getline(cin, task);
            tasks.push_back(task);
        }
        else if (choice == 2) {
            for (int i = 0; i <tasks.size(); i++) {
                cout << i + 1 << ". " << tasks[i] << endl;
            }
        }
        else if (choice == 3) {
            int num;
            cout << "Enter task number to delete: ";
            cin >> num;

        if (num >= 1 && num <= tasks.size()) {
        cout << "Deleted task: " << tasks[num - 1] << endl;
        tasks.erase(tasks.begin() + (num - 1));
        cout << "Task deleted successfully \n";
        } else {
        cout << "Invalid task number \n";
        }
}
        
        
    }while(choice !=4);
    
    
    return 0;
}

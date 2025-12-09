//#include <iostream>
//#include <string>
//using namespace std;
//const int MAX = 100;
//class Ingredient {
//public:
//    string name;
//    int cookTime;
//    Ingredient() : name(""), cookTime(0) {}
//    Ingredient(string n, int t) : name(n), cookTime(t) {}
//    bool operator<(const Ingredient& other) const {
//        return cookTime < other.cookTime;
//    }
//};
//class IngredientQueue {
//private:
//    Ingredient data[MAX];
//    int size;
//public:
//    IngredientQueue() : size(0) {}
//    void push(const Ingredient& ing) {
//        if (size >= MAX) {
//            cout << "Queue overflow\n";
//            return;
//        }
//        int i = size - 1;
//        while (i >= 0 && ing.cookTime < data[i].cookTime) {
//            data[i + 1] = data[i];
//            i--;
//        }
//        data[i + 1] = ing;
//        size++;
//    }
//    void cook() {
//        if (size == 0) {
//            cout << "No ingredients to cook.\n";
//            return;
//        }
//        cout << "Cooking dish...\n";
//        for (int i = 0; i < size; ++i) {
//            cout << data[i].name << " (" << data[i].cookTime << " sec)\n";
//        }
//        size = 0; 
//    }
//};
//int main() {
//    IngredientQueue kitchen;
//    int choice;
//    while (true) {
//        cout << "Enter what you want to do:\n";
//        cout << "1 - Add ingredient\n";
//        cout << "2 - Cook a dish\n";
//        cin >> choice;
//        if (choice == 1) {
//            string name;
//            int time;
//            cout << "Enter name of ingredient: ";
//            cin >> name;
//            cout << "Enter time of cooking(seconds): ";
//            cin >> time;
//            kitchen.push(Ingredient(name, time));
//        }
//        else if (choice == 2) {
//            kitchen.cook();
//        }
//        else {
//            cout << "Invalid option.\n";
//        }
//    }
//    return 0;
//}
#include <iostream>
#include <vector>

using namespace std;

class Item {
private:
    string item;
    double price;
public:
    Item(string item, double price) {
        this->item = item;
        this->price = price;
    }

    string GetItem() {
        return item;
    }

    double GetPrice() {
        return price;
    }

};


class Cart {
private:
    vector<Item> items;
public:


    void AddToCart() {
        string item;
        double price;
        cout << "Wprowadz nazwe produktu: \n>> ";
        cin >> item;
        cout << "Wprowadz koszt produktu: \n>> ";
        cin >> price;

        Item NewItem(item, price);
        items.push_back(NewItem);
    }

    void DeleteItemFromCart(string item) {
        for (int i = 0; i < items.size(); i++) {
            if (items[i].GetItem() == item) {
                items.erase(items.begin() + i);
            }
        }
    }

    void ShowCart() {
        for (int i = 0; i < items.size(); i++) {
            string itemm = items[i].GetItem();
            double pricee = items[i].GetPrice();

            cout << itemm << pricee << endl;
        }
    }

    void TotalPrice() {
        double sum{};
        for (int i = 0; i < items.size(); i++) {
            sum += items[i].GetPrice();
        }
        cout << sum << endl;
    }
};


int main() {
    Cart cart;

    string item;
    double price;
    int choose;
    bool program = true;

    while (program) {
        cout << ">---Koszyk Zakupowy!---<\n";
        cout << "Co chcesz w nim zrobic?\n1. wprowadzic przedmiot i cene do koszyka \n2. usunac przedmiot z koszyk \n3. pokazac koszyk \n4. pokazac laczny rachunek \n5. Zakonczyc program \n>> ";
        cin >> choose;

        switch (choose) {
        case 1:
            cart.AddToCart();
            break;
        case 2:
            cout << "Wprowadz nazwe przedmiotu ktory chcesz usunac \n>> ";
            cin >> item;
            cart.DeleteItemFromCart(item);
            break;
        case 3:
            cart.ShowCart();
            break;
        case 4:
            cart.TotalPrice();
            break;
        case 5:
            program = false;
            break;
        }
    }


}

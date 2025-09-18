#ifndef ITEM_H
#define ITEM_H

#include <string>
#include <vector>

using namespace std;

struct Item {

    int id;
    string name;
    double price;
    int quantity;

    Item(int itemId, const string &itemName, double itemPrice, int itemQuantity) 
        : id(itemId), name(itemName), price(itemPrice), quantity(itemQuantity) {}

    int getId() const { return id; }
    string getName() const { return name; }
    double getPrice() const { return price; }
    int getQuantity() const { return quantity; }

    void setPrice(double newPrice) { price = newPrice; }
    void setQuantity(int newQuantity) { quantity = newQuantity; }
    void setName(const string &newName) { name = newName; }

    void setItem(int itemId, const string &itemName, double itemPrice, int itemQuantity) {
        id = itemId;
        name = itemName;
        price = itemPrice;
        quantity = itemQuantity;
    }
};

#endif // ITEM_H 
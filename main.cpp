#include <iostream>
#include <string>
using namespace std;

int main() {
    // Room Description
    cout << "You find yourself in a dimly lit room with stone walls and an eerie silence. In the corner, there is an old chest and a sturdy door. \n";

    // Variables
    bool doorLocked = true;
    bool hasKey = false;
    int playerHealth = 100;
    int goblinHealth = 50;

    // Search Chest
    char searchChest;
    cout << "Do you want to search the chest? (y/n) ";
    cin >> searchChest;
    if (searchChest == 'y') {
        cout << "You open the chest and find a golden key! \n";
        hasKey = true;
    } else {
        cout << "You decide not to search the chest. \n";
    }

    // Try Locked Door
    char tryDoor;
    cout << "Do you want to try the door? (y/n) ";
    cin >> tryDoor;
    if (tryDoor == 'y') {
        if (doorLocked) {
            if (hasKey) {
                cout << "You unlock the door with the key and escape! \n";
            } else {
                cout << "The door is locked. You need a key to open it. \n";
            }
        } else {
            cout << "The door is already open. You exit the room. \n";
        }
    } else {
        cout << "You decide to stay in the room. \n";
    }

    // Fight Goblin
    char fightGoblin;
    cout << "A goblin appears! Do you want to fight? (y/n) ";
    cin >> fightGoblin;
    if (fightGoblin == 'y') {
        while (playerHealth > 0 && goblinHealth > 0) {
            cout << "You attack the goblin! \n";
            goblinHealth -= 20; // Damage to goblin
            cout << "Goblin health: " << goblinHealth << " \n";
            if (goblinHealth <= 0) {
                cout << "You defeated the goblin! \n";
                break;
            }
            cout << "The goblin attacks you! \n";
            playerHealth -= 15; // Damage to player
            cout << "Your health: " << playerHealth << " \n";
            if (playerHealth <= 0) {
                cout << "You have been defeated by the goblin. \n";
            }
        }
    } else {
        cout << "You chose not to fight the goblin. \n";
    }

    // Multiple Endings & Final Stats Display
    cout << "Final Stats: \n";
    cout << "Player Health: " << playerHealth << " | Goblin Health: " << goblinHealth << " \n";

    if (playerHealth > 0) {
        cout << "You live to fight another day! \n";
    } else {
        cout << "You cannot go on. Your adventure ends here. \n";
    }
    return 0;
}
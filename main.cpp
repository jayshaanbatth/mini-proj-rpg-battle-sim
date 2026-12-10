#include <string>
#include <iostream>

using namespace std;

class Player {
    private: 
        
        string name = "";
        
        int health = 0;
        
        int attackDamage = 0; 

    public:
        
        Player() : name("Unknown"), health(100), attackDamage(25) {} 

        Player(string name, int health, int attackDamage) : name(name), health(health), attackDamage(attackDamage) {
            
            cout << name << " has entered the battle!" << endl;
        
        } 
        
        ~Player() {
            
            cout << name << " has been destroyed!" << endl;
        
        } 
    
        void attack(Player& target) {
            
            cout << name << " attacks ";
            target.takeDamage(attackDamage);
        
        }

        void takeDamage(int damage) {

            cout << name << "for " <<  damage << " damage!" << endl;
            
            health -= damage;
            
            if (health < 0) {
                health = 0;
            }

            cout << name << " has " << health << " HP remaining." << endl;

        }

        void heal(int amount) {

            health += amount;

        }

        void displayStats() const {

            cout << name << ": " << health << " HP | " << attackDamage << " DMG" << endl;

        }

        bool isAlive() const {
            
            if (health > 0) {
                
                return true;
            
            } else {
                
                return false;
            
            }
        
        }

        string getName() const {

            return name;

        }
};

int main() {

    cout << "===== RPG BATTLE SIMULATOR =====\n" << endl;
    
    Player player1("Knight", 100, 25);
    Player player2("Goblin", 75, 15);

    cout << endl;

    player1.displayStats();
    player2.displayStats();

    int round = 1;
    bool gameOver = false;
    
    Player* winner = nullptr;

    while (player1.isAlive() && player2.isAlive()) {

        cout << "\n--- Round " << round << " ---" << endl; 

        player1.attack(player2);

        if (!player2.isAlive()) { 
            
            winner = &player1; 
        
        } else {

            player2.attack(player1);

            if (!player1.isAlive()) { winner = &player2; }

        }
        
        
        round++;

    }

    cout << winner->getName() << " WINS!" << endl;

    return 0;

}


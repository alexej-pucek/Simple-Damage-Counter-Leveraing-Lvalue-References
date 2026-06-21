#include <iostream>

void applyDamage(int& health,const int& weapon_dmg, bool isCritical)
{	
	
	if (isCritical)
	{
		health = health - (weapon_dmg * 2);
	}
	else
	{
		health = health - weapon_dmg;
	}
}


int main()
{
	int health{ 100 };
	const int weapon_dmg{ 25 };

	std::cout << "Enemy has " << health << " HP.\n";

	applyDamage(health, weapon_dmg, false);

	std::cout << "After the first attack, enemy has " << health << " HP.\n";

	applyDamage(health, weapon_dmg, true);

	std::cout << "After the critical attack, enemy has " << health << " HP.\n";
		

}
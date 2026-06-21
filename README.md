# RPG Combat Damage Simulator

A lightweight C++ console application designed to demonstrate the fundamentals of memory management, data protection, and function parameter optimization using lvalue references. 

## Project Overview

The project simulates a basic combat log mechanism from an RPG game. It features a damage application system that modifies an enemy's health points based on weapon parameters and combat modifiers (critical hits). The primary objective of this project is to apply C++ Core Guidelines regarding efficient argument passing.

## Key Features & C++ Concepts Demonstrated

### 1. Pass by Non-Const Reference (`int& health`)
The core state of the enemy's health is modified directly within the function without returning a new value. Passing the variable as a mutable lvalue reference allows the changes to persist outside the function scope, modifying the original variable stored in the `main()` execution context.

### 2. Pass by Const Reference (`const int& weapon_dmg`)
To prevent memory overhead caused by copying variables, the weapon damage is passed as a reference. However, since the weapon's base stats should not be altered during combat calculations, the parameter is strictly guarded with the `const` qualifier, ensuring read-only access.

### 3. Pass by Value (`bool isCritical`)
For small, fundamental data types (such as `bool`), copying data via registers is highly efficient. The project demonstrates the distinction between when to use reference types for data safety/size and when to pass arguments by value.



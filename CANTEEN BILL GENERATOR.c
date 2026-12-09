#include <stdio.h>
int main()
{
int choice, quantity, total = 0, amount;
int tea = 0, coffee = 0, sandwich = 0;
int burger = 0, pizza = 0, samosa = 0;
int totalItems = 0;
printf("====================================\n");
printf(" WELCOME TO COLLEGE CANTEEN\n");
printf("====================================\n");
printf("\n-------------- MENU ----------------\n");
printf("1. Tea - Rs.20\n");
printf("2. Coffee - Rs.30\n");
printf("3. Sandwich - Rs.40\n");
printf("4. Burger - Rs.50\n");
printf("5. Pizza - Rs.60\n");
printf("6. Samosa - Rs.15\n");
printf("7. Generate Bill\n");
printf("------------------------------------\n");
printf("Enter your choice: ");
scanf("%d", &choice);
while (choice != 7)
{
if (choice >= 1 && choice <= 6)
{
printf("Enter quantity: ");
scanf("%d", &quantity);
if (quantity > 0)
{
switch (choice)
{
case 1:
tea += quantity;
break;
case 2:
coffee += quantity;
break;
case 3:
sandwich += quantity;
break;
case 4:
burger += quantity;
break;
case 5:
pizza += quantity;
break;
case 6:
samosa += quantity;
break;
}
printf("Item added successfully!\n");
}
else
{
printf("Invalid quantity!\n");
}
}
else
{
printf("Invalid choice! Try again.\n");
}
printf("Enter your choice: ");
scanf("%d", &choice);
}
printf("\n====================================\n");
printf(" CANTEEN BILL\n");
printf("====================================\n\n");
printf("Item\t\tQty\tPrice\tAmount\n");
printf("------------------------------------\n");
if (tea > 0)
{
amount = tea * 20;
printf("Tea\t\t%d\t20\t%d\n", tea, amount);
total += amount;
totalItems += tea;
}
if (coffee > 0)
{
amount = coffee * 30;
printf("Coffee\t\t%d\t30\t%d\n", coffee, amount);
total += amount;
totalItems += coffee;
}
if (sandwich > 0)
{
amount = sandwich * 40;
printf("Sandwich\t%d\t40\t%d\n", sandwich, amount);
total += amount;
totalItems += sandwich;
}
if (burger > 0)
{
amount = burger * 50;
printf("Burger\t\t%d\t50\t%d\n", burger, amount);
total += amount;
totalItems += burger;
}
if (pizza > 0)
{
amount = pizza * 60;
printf("Pizza\t\t%d\t60\t%d\n", pizza, amount);
total += amount;
totalItems += pizza;
}
if (samosa > 0)
{
amount = samosa * 15;
printf("Samosa\t\t%d\t15\t%d\n", samosa, amount);
total += amount;
totalItems += samosa;
}
printf("------------------------------------\n");
printf("Total Items: %d\n", totalItems);
printf("Total Amount: Rs.%d\n", total);
if (total >= 500)
{
printf("Discount (10%%): Rs.%d\n", total / 10);
total = total - total / 10;
}
else
{
printf("Discount: Rs.0\n");
}
printf("------------------------------------\n");
printf("Final Bill: Rs.%d\n", total);
printf("====================================\n");
printf(" THANK YOU! VISIT AGAIN\n");
printf("====================================\n");
return 0;
}

#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>
#pragma warning(disable:4996)
#define BOOK_A 69.00
#define BOOK_B 70.00
#define BOOK_C 55.50
#define BOOK_D 58.00
#define BOOK_E 65.00
#define BOOK_F 89.00
#define BOOK_G 73.50
#define BOOK_H 80.00
#define BOOK_I 50.00
#define DISCOUNT1 0.05
#define DISCOUNT2 0.1
#define DISCOUNT3 0.15

void viewmenu();
void salesorder();
void options();
int order = 1, qtyA, qtyB, qtyC, qtyD, qtyE, qtyF, qtyG, qtyH, qtyI;
void main()
{
	printf("\n");
	printf("||    ||  ||  \n");
	printf("||    ||  ||  \n");
	printf("||====||  ||  \n");
	printf("||    ||  ||  \n");
	printf("||    ||  ||  \n");

	printf("(\\_/)\n");
	printf("(??\n");
	printf(" / > WELCOME TO OUR BOOK STORE");

	printf("\n __________\n");
	printf("|          |\n");
	printf("|          |\n");
	printf("|  BOOK    |\n");
	printf("|  STORE   |\n");
	printf("|          |\n");
	printf("|          |\n");
	printf("|__________|\n");

	printf("%s %s %s\n", "UNIT", "POS", "SYSTEM");
	options();
}

void options()
{


	int option;
	printf("\nSelect an option (1 = View Menu, 2 = Sales order, 3 = Exit): > ");
	rewind(stdin);
	scanf("%d", &option);
	switch (option)
	{
	case 1:
		viewmenu();
		break;
	case 2:
		salesorder();
		break;
	case 3:
		printf("You have exit from this store ty");
		break;
	default:
		printf("Please Retype");
		options();
	}
}

void viewmenu()
{
	int input;
	printf("\nSelect a field to view:\n");
	printf("1 = Software Development Programming\n");
	printf("2 = Web Programming\n");
	printf("3 = Mobile Programming\n");
	printf("Input: ");
	scanf("%d", &input);
	if (input == 1)
	{
		printf("\nSoftware Development Programming Books: \n");
		printf("%-50s %10s\n", "A = Beginning with Programming Logic and Design", "RM69.00");
		printf("%-50s %10s\n", "B = C Programming", "RM70.00");
		printf("%-50s %10s\n", "C = Programming Fundamentals", "RM55.50");
		options();
	}
	else if (input == 2)
	{
		printf("\nWeb Programming Books : \n");
		printf("%-50s %10s\n", "D = HTML and CSS Design", "RM58.00");
		printf("%-50s %10s\n", "E = Web Programming", "RM65.00");
		printf("%-50s %10s\n", "F = ASP .NET Programming", "RM89.00");
		options();
	}
	else if (input == 3)
	{
		printf("\nMobile Programming Books : \n");
		printf("%-50s %10s\n", "G = Mobile Design and Programming", "RM73.50");
		printf("%-50s %10s\n", "H = Building Mobile App", "RM80.00");
		printf("%-50s %10s\n", "I = Android Programming", "RM65.00");
		options();
	}
}

void salesorder()
{
	double subtotal = 0.0, totalPay = 0.0, price = 0.0, discount = 0.0;
	int buy1 = 0, buy2 = 0, buy3 = 0, buy4 = 0, buy5 = 0, buy6 = 0, buy7 = 0, buy8 = 0, buy9 = 0;
	int qty1 = 0, qty2 = 0, qty3 = 0, qty4 = 0, qty5 = 0, qty6 = 0, qty7 = 0, qty8 = 0, qty9 = 0;
	char selection, doneorder;
	printf("Sales Order No: %d\n", order++);
	do
	{
		printf("Book A,B,C,D,E,F,G,H,I (X = Exit):\t\t");
		rewind(stdin);
		scanf("%c", &selection);
		switch (toupper(selection))
		{
		case 'A':
			printf("Quantity\t : ");
			rewind(stdin);
			scanf("%d", &qty1);
			buy1 = 1;
			break;
		case 'B':
			printf("Quantity\t : ");
			rewind(stdin);
			scanf("%d", &qty2);
			buy2 = 1;
			break;
		case 'C':
			printf("Quantity\t : ");
			rewind(stdin);
			scanf("%d", &qty3);
			buy3 = 1;
			break;
		case 'D':
			printf("Quantity\t : ");
			rewind(stdin);
			scanf("%d", &qty4);
			buy4 = 1;
			break;
		case 'E':
			printf("Quantity\t : ");
			rewind(stdin);
			scanf("%d", &qty5);
			buy5 = 1;
			break;
		case 'F':
			printf("Quantity\t : ");
			rewind(stdin);
			scanf("%d", &qty6);
			buy6 = 1;
			break;
		case 'G':
			printf("Quantity\t : ");
			rewind(stdin);
			scanf("%d", &qty7);
			buy7 = 1;
			break;
		case 'H':
			printf("Quantity\t : ");
			rewind(stdin);
			scanf("%d", &qty8);
			buy8 = 1;
			break;
		case 'I':
			printf("Quantity\t : ");
			rewind(stdin);
			scanf("%d", &qty9);
			buy9 = 1;
			break;
		case 'X':
			selection = 'X';
			break;
		default:
			printf("You have entered invalid alphabet.Please retry.\n");
		}
	} while (selection != 'X');
	qtyA += qty1;
	qtyB += qty2;
	qtyC += qty3;
	qtyD += qty4;
	qtyE += qty5;
	qtyF += qty6;
	qtyG += qty7;
	qtyH += qty8;
	qtyI += qty9;
	printf("Confirm the order? (Y = Yes, N = No)\t");
	rewind(stdin);
	scanf("%c", &doneorder);
	doneorder = toupper(doneorder);
	printf("\n");
	if (doneorder == 'Y')
	{
		switch (buy1)
		{
		case 1:
			printf("Book A: %d @ RM69.00\t\t = RM%.2f\n", qty1, qty1 * BOOK_A);
		}
		switch (buy2)
		{
		case 1:
			printf("Book B: %d @ RM70.00\t\t = RM%.2f\n", qty2, qty2 * BOOK_B);
		}
		switch (buy3)
		{
		case 1:
			printf("Book C: %d @ RM55.50\t\t = RM%.2f\n", qty3, qty3 * BOOK_C);
		}
		switch (buy4)
		{
		case 1:
			printf("Book D: %d @ RM58.00\t\t = RM%.2f\n", qty4, qty4 * BOOK_D);
		}
		switch (buy5)
		{
		case 1:
			printf("Book E: %d @ RM65.00\t\t = RM%.2f\n", qty5, qty5 * BOOK_E);
		}
		switch (buy6)
		{
		case 1:
			printf("Book F: %d @ RM89.00\t\t = RM%.2f\n", qty6, qty6 * BOOK_F);
		}
		switch (buy7)
		{
		case 1:
			printf("Book G: %d @ RM73.50\t\t = RM%.2f\n", qty7, qty7 * BOOK_G);
		}
		switch (buy8)
		{
		case 1:
			printf("Book H: %d @ RM80.00\t\t = RM%.2f\n", qty8, qty8 * BOOK_H);
		}
		switch (buy9)
		{
		case 1:
			printf("Book I: %d @ RM50.00\t\t = RM%.2f\n", qty9, qty9 * BOOK_I);
		}
		subtotal = (qty1 * BOOK_A) + (qty2 * BOOK_B) + (qty3 * BOOK_C) + (qty4 * BOOK_D) + (qty5 * BOOK_E) + (qty6 * BOOK_F) + (qty7 * BOOK_G) + (qty8 * BOOK_H) + (qty9 * BOOK_I);
		if (subtotal < 200)
			discount = 0.00;
		else if (subtotal >= 200 && subtotal < 300)
			discount = DISCOUNT1;
		else if (subtotal >= 300 && subtotal < 500)
			discount = DISCOUNT2;
		else
			discount = DISCOUNT3;
		price = subtotal * discount;
		totalPay = subtotal - price;
		printf("Subtotal\t\t\t=RM%.2f", subtotal);
		printf("\nDiscount\t\t\t=RM%.2f", price);
		printf("\nTotal to pay\t\t\t=rm%.2f", totalPay);
		printf("\n");
		printf("Thank you have a nice day\n");
		printf("\n");
		printf("Next order? (Y = Yes, N = No): ");
		rewind(stdin);
		scanf("%c", &doneorder);
		doneorder = toupper(doneorder);
		if (doneorder == 'Y')
			salesorder();
		else
		{
			printf("DAILY SALES\n");
			printf("\n");
			printf("Total number of sales order = %d\n", --order);
			printf("%s %s %s\n", "Book", "\tQunatity Sold Sales", "\t Amount");
			printf("%c \t\t%d  \t\t %6.2f\n", 'A', qtyA, qtyA * BOOK_A);
			printf("%c \t\t%d  \t\t %6.2f\n", 'B', qtyB, qtyB * BOOK_B);
			printf("%c \t\t%d  \t\t %6.2f\n", 'C', qtyC, qtyC * BOOK_C);
			printf("%c \t\t%d  \t\t %6.2f\n", 'D', qtyD, qtyD * BOOK_D);
			printf("%c \t\t%d  \t\t %6.2f\n", 'E', qtyE, qtyE * BOOK_E);
			printf("%c \t\t%d  \t\t %6.2f\n", 'F', qtyF, qtyF * BOOK_F);
			printf("%c \t\t%d  \t\t %6.2f\n", 'G', qtyG, qtyG * BOOK_G);
			printf("%c \t\t%d  \t\t %6.2f\n", 'H', qtyH, qtyH * BOOK_H);
			printf("%c \t\t%d  \t\t %6.2f\n", 'I', qtyI, qtyI * BOOK_I);
		}
		int ttlSales;
		double amount;

		ttlSales = qtyA + qtyB + qtyC + qtyD + qtyE + qtyF + qtyG + qtyH + qtyI;
		amount = qtyA * BOOK_A + qtyB * BOOK_B + qtyC * BOOK_C + qtyD * BOOK_D + qtyE * BOOK_E + qtyF * BOOK_F + qtyG * BOOK_G + qtyH * BOOK_H + qtyI * BOOK_I;
		printf(" \t     ====\t     ==========\t");
		printf("\nTotal\t \t%d \t\t %.2f\n", ttlSales, amount);

		printf("\t\t\t\t\t\t\t\t\t\t\t__");
		printf("\n========  ||     ||      // \\\\      ||\\\\    ||  ||  //   \\\\    //  //====\\\\   ||    ||  ||    ");
		printf("\n   ||     ||     ||     //   \\\\     || \\\\   ||  || //     \\\\  //   ||    ||   ||    ||  ||   ");
		printf("\n   ||     ||=====||    //=====\\\\    ||  \\\\  ||  ||//       \\\\//    ||    ||   ||    ||  ||   ");
		printf("\n   ||     ||     ||   //       \\\\   ||   \\\\ ||  ||\\\\        ||     ||    ||   ||    ||  ||   ");
		printf("\n   ||     ||     ||  //         \\\\  ||    \\\\||  || \\\\       ||     \\\\====//   \\\\====//  ==         ");
	}
	else if (doneorder == 'N')
		options();
}
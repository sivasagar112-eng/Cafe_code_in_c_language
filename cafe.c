#include <stdio.h>

int main()
{
    int choose;
    int cart[10];
    int quantity[10];
    int cartCount = 0;
    int total = 0;

    while (1)
    {
        printf("\n\t----- Welcome to the Cafe -----\n");
        printf("\t1. Show Menu and Order\n");
        printf("\t2. View Cart\n");
        printf("\t3. Remove Item from Cart\n");
        printf("\t4. Proceed to Purchase\n");
        printf("\t5. Exit\n");

        printf("\n\tChoose one option : ");
        scanf("%d", &choose);

        switch (choose)
        {
        case 1:
        {
            int item, qty;

            printf("\n\t----- MENU -----\n");
            printf("\t1. Mushroom Omelette                 (69 rs.)\n");
            printf("\t2. Veggie Cheese Sandwich           (89 rs.)\n");
            printf("\t3. French Toast with Fresh Fruits   (119 rs.)\n");
            printf("\t4. Blackcurrant Lassi               (69 rs.)\n");
            printf("\t5. Fresh Lime Soda Juice            (49 rs.)\n");

            printf("\n\tEnter item number : ");
            scanf("%d", &item);

            printf("\tEnter quantity : ");
            scanf("%d", &qty);

            if (item >= 1 && item <= 5)
            {
                cart[cartCount] = item;
                quantity[cartCount] = qty;
                cartCount++;

                printf("\n\tItem added to cart successfully!\n");
            }
            else
            {
                printf("\n\tInvalid item number!\n");
            }

            break;
        }

        case 2:
        {
            if (cartCount == 0)
            {
                printf("\n\tCart is empty!\n");
            }
            else
            {
                printf("\n\t----- CART -----\n");

                for (int i = 0; i < cartCount; i++)
                {
                    printf("%d. ", i + 1);

                    switch (cart[i])
                    {
                    case 1:
                        printf("Mushroom Omelette x %d = ₹%d\n",
                               quantity[i], quantity[i] * 69);
                        break;

                    case 2:
                        printf("Veggie Cheese Sandwich x %d = ₹%d\n",
                               quantity[i], quantity[i] * 89);
                        break;

                    case 3:
                        printf("French Toast with Fresh Fruits x %d = ₹%d\n",
                               quantity[i], quantity[i] * 119);
                        break;

                    case 4:
                        printf("Blackcurrant Lassi x %d = ₹%d\n",
                               quantity[i], quantity[i] * 69);
                        break;

                    case 5:
                        printf("Fresh Lime Soda Juice x %d = ₹%d\n",
                               quantity[i], quantity[i] * 49);
                        break;
                    }
                }
            }

            break;
        }

        case 3:
        {
            int removeIndex;

            if (cartCount == 0)
            {
                printf("\n\tCart is empty!\n");
            }
            else
            {
                printf("\n\tEnter cart item number to remove : ");
                scanf("%d", &removeIndex);

                removeIndex--;

                if (removeIndex >= 0 && removeIndex < cartCount)
                {
                    for (int i = removeIndex; i < cartCount - 1; i++)
                    {
                        cart[i] = cart[i + 1];
                        quantity[i] = quantity[i + 1];
                    }

                    cartCount--;

                    printf("\n\tItem removed successfully!\n");
                }
                else
                {
                    printf("\n\tInvalid cart item number!\n");
                }
            }

            break;
        }

        case 4:
        {
            total = 0;

            if (cartCount == 0)
            {
                printf("\n\tCart is empty!\n");
            }
            else
            {
                for (int i = 0; i < cartCount; i++)
                {
                    switch (cart[i])
                    {
                    case 1:
                        total += quantity[i] * 69;
                        break;

                    case 2:
                        total += quantity[i] * 89;
                        break;

                    case 3:
                        total += quantity[i] * 119;
                        break;

                    case 4:
                        total += quantity[i] * 69;
                        break;

                    case 5:
                        total += quantity[i] * 49;
                        break;
                    }
                }

                printf("\n\t----- BILL -----\n");
                printf("\tTotal Amount = ₹%d\n", total);
                printf("\tThank you for visiting our cafe!\n");

                return 0;
            }

            break;
        }

        case 5:
            printf("\n\tExiting program...\n");
            return 0;

        default:
            printf("\n\tInvalid choice! Please try again.\n");
        }
    }

    return 0;
}
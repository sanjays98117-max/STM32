#include <stdint.h>
#define RCC (*(volatile uint32_t*)0x40023830)
#define GPIOA_MODER (*(volatile uint32_t*)0x40020000)
#define GPIOC_MODER (*(volatile uint32_t*)0x40020800)
#define GPIOA_ODR (*(volatile uint32_t*)0x40020814)
#define GPIOC_IDR (*(volatile uint32_t*)0x40020010)

int main(void)
{
	RCC |= (1U<<0);
	GPIOA_MODER &=~ (3U<<10);
	GPIOA_MODER |= (1U<<10);
	GPIOC_MODER &=~ (3U<<26);
	GPIOC_MODER |= (1U<<26);
	while(1)
	{
		if((GPIOC_IDR & (1U<<13))==0U)
				{
			GPIOA_ODR |= (1U<<5);
				}
		else
			{
			GPIOA_ODR &=~ (1U<<5);
			}
	}

}

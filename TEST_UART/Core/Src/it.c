/*
 * it.c
 *
 *  Created on: Apr 2, 2026
 *      Author: Admin
 */
#include "stm32f4xx_hal.h"

void SysTick_Handler (void)
{
	HAL_IncTick();
	HAL_SYSTICK_IRQHandler();
}

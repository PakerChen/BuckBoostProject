#ifndef __sysfunction_h_
#define __sysfunction_h_

#include "function.h"
#include "config.h"

#define Max_Timer 4
#define Oled_Task_Timer Task_Timer[0]
#define Key_Task_Timer Task_Timer[1]
#define LED_Task_Timer Task_Timer[2]

#define EC11_Task_Timer Task_Timer[3]
extern uint16_t Task_Timer[Max_Timer];


float Get_ADC_Value(ADC_HandleTypeDef * hadc);
char Encoder_Scanf(void);

//#define GET_CLK_STATE  HAL_GPIO_ReadPin(EC11_A_GPIO_Port,EC11_A_Pin)
//#define GET_DT_STATE   HAL_GPIO_ReadPin(EC11_B_GPIO_Port,EC11_B_Pin)
#endif

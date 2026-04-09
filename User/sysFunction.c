#include "sysFunction.h"
#include "function.h"
#include "config.h"

uint16_t Task_Timer[Max_Timer] = {0};

void SysTick_Handler(void)
{
  /* USER CODE BEGIN SysTick_IRQn 0 */

  /* USER CODE END SysTick_IRQn 0 */
  HAL_IncTick();
	for(uint8_t i = 0;i<Max_Timer;i++)
		if(Task_Timer[i])
				Task_Timer[i]--;
  /* USER CODE BEGIN SysTick_IRQn 1 */

  /* USER CODE END SysTick_IRQn 1 */
}
//EC11旋转编码器
//void HAL_GPIO_EXTI_Callback(uint16_t GPIO_Pin)
//{
//  
//  if(GPIO_Pin == Encoder_A_Pin)
//  {
//     if(HAL_GPIO_ReadPin(Encoder_A_GPIO_Port, Encoder_A_Pin)==GPIO_PIN_RESET)
//      {
//        if(HAL_GPIO_ReadPin(Encoder_B_GPIO_Port, Encoder_B_Pin)==GPIO_PIN_RESET)
//        {
//            ECC11_Statues = 1;
//        }
//      }
//  }
//  else if(GPIO_Pin == Encoder_B_Pin)
//  {
//     if(HAL_GPIO_ReadPin(Encoder_B_GPIO_Port, Encoder_B_Pin)==GPIO_PIN_RESET)
//      {
//        if(HAL_GPIO_ReadPin(Encoder_A_GPIO_Port, Encoder_A_Pin)==GPIO_PIN_RESET)
//        {
//            ECC11_Statues = 2;
//        }
//      }
//  }
//}
char Encoder_Scanf(void)
{
//    static  FlagStatus    EC11_CLK_Last= RESET;    //EC11的LCK引脚上一次的状态 （A相）
//    static  FlagStatus    EC11_DT_Last = RESET;     //EC11的DT引脚上一次的状态（B相）
//    char ScanResult = 0;
//    //当A发生跳变时采集B当前的状态，并将B与上一次的状态进行对比。
//    if(GET_CLK_STATE !=EC11_CLK_Last)
//    {           //若A 0->1 时，B 1->0 正转；若A 1->0 时，B 0->1 正转；
//                //若A 0->1 时，B 0->1 反转；若A 1->0 时，B 1->0 反转
//        if(GET_CLK_STATE == 1)     //EC11_A和上一次状态相比，为上升沿
//        {
//            //EC11_B和上一次状态相比，为下降沿
//            if((EC11_DT_Last == 1)&&(GET_DT_STATE == 0))
//                ScanResult = 1;  //正转
//             //EC11_B和上一次状态相比，为上升沿
//            if((EC11_DT_Last == 0)&&(GET_DT_STATE == 1))
//                ScanResult = 2; //反转

//            //>>>>>>>>>>>>>>>>下面为正转一次再反转或反转一次再正转处理<<<<<<<<<<<<<<<<//
//            //A上升沿时，采集的B不变且为0
//            if((EC11_DT_Last == GET_DT_STATE)&&(GET_DT_STATE == 0))
//                ScanResult = 1;                                 //正转
//             //A上升沿时，采集的B不变且为1
//            if((EC11_DT_Last == GET_DT_STATE)&&(GET_DT_STATE == 1))
//                ScanResult = 2;                                //反转
//        }
//        else  //EC11_A和上一次状态相比，为下降沿
//        {
//            //EC11_B和上一次状态相比，为下降沿
//            if((EC11_DT_Last == 1)&&(GET_DT_STATE == 0))
//                ScanResult = 2;                        //反转
//             //EC11_B和上一次状态相比，为上升沿
//            if((EC11_DT_Last == 0)&&(GET_DT_STATE == 1))
//                ScanResult = 1;                         //正转

//            //>>>>>>>>>>>>>>>>下面为正转一次再反转或反转一次再正转处理<<<<<<<<<<<<<<<<//
//            //A上升沿时，采集的B不变且为0
//            if((EC11_DT_Last == GET_DT_STATE)&&(GET_DT_STATE == 0))
//                ScanResult = 2;                                //反转
//            //A上升沿时，采集的B不变且为1
//            if((EC11_DT_Last == GET_DT_STATE)&&(GET_DT_STATE == 1))
//                ScanResult = 1;                                 //正转
//        }
//        EC11_CLK_Last = GET_CLK_STATE;   //更新编码器上一个状态暂存变量
//        EC11_DT_Last = GET_DT_STATE;     //更新编码器上一个状态暂存变量
//        return ScanResult;               //返回值的取值：   0：无动作； 1：正转；  2：反转；
//    }
//    return 0;
}
float Get_ADC_Value(ADC_HandleTypeDef * hadc)
{
	uint16_t adc_temp;
	HAL_ADC_Start(hadc);
	adc_temp=HAL_ADC_GetValue(hadc);
  HAL_ADC_Stop(hadc);
	adc_temp+=30;
	return (float)adc_temp/4095.0*3.30;
}


/*
 * main.c — STM32F4xx Embedded Systems Course
 * @author         : Jesus (jemunozm)
 * @brief          : Exercise selector and entry point.
 *                   Orchestrates all weekly exercises by dispatching to the
 *                   appropriate exercise module (.c file) based on a build-time
 *                   selector. Only one exercise runs per build.
 * @date           : 2026
 *
 * This file is the single entry point for all labs and exercises. Each week's
 * exercises live in separate .c files (week01_exercise01.c, etc.) and are called
 * from main() based on the active exercise selector. To run a different exercise,
 * change the ACTIVE_EXERCISE define and rebuild.
 */

#include <stdint.h>
#include <stm32f4xx.h>

/* === EXERCISE SELECTOR === */
#define WEEK_01_EX_01 1

/* Uncomment ONE of these, comment the rest */
#define ACTIVE_EXERCISE WEEK_01_EX_01
//#define ACTIVE_EXERCISE WEEK_01_EX_02
//#define ACTIVE_EXERCISE WEEK_01_EX_03

int main(void)
{
    /* Loop forever */
	while(1){

	}
}

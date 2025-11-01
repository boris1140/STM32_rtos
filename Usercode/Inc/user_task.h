//
// Created by zbxboris on 11/1/2025.
//

#ifndef RTOS_USER_TASK_H
#define RTOS_USER_TASK_H
#ifdef __cplusplus
extern "C" {
#endif
void test_task(void *);

extern osThreadId_t test_task_handle;

void user_task_init(void);


#ifdef __cplusplus
}
#endif

#endif //RTOS_USER_TASK_H

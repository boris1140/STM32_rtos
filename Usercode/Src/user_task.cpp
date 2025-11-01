//
// Created by zbxboris on 11/1/2025.
//
#include "cmsis_os2.h"
#include "../Inc/user_task.h"


uint32_t count = 0;

void test_task(void *) {
    while (true) {
        const auto tick = osKernelGetTickCount();
        count++;
        osDelayUntil(tick + 1);
    }
}

osThreadId_t test_task_handle = nullptr;
constexpr osThreadAttr_t test_task_attributes = {
    .name = "test_task",
    .stack_size = 128 * 4,
    .priority = (osPriorityNormal),
};

void user_task_init() {
    test_task_handle = osThreadNew(test_task, nullptr, &test_task_attributes);
}

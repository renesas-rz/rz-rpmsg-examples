/*
 * Copyright (c) 2023 Nordic Semiconductor ASA
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

/**
 * @file    generic/cpu.h
 * @brief   Generic CPU specific primitives
 */

#ifndef __METAL_GENERIC_CPU__H__
#define __METAL_GENERIC_CPU__H__

#include <metal/compiler.h>

static inline void metal_cpu_yield (void)
{
#if defined(__aarch64__)
    metal_asm volatile ("yield");
#else

    /* fallback to empty */
#endif
}

#endif                                 /* __METAL_GENERIC_CPU__H__ */

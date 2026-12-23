/*
 * Copyright (c) 2016, Xilinx Inc. and Contributors. All rights reserved.
 * Copyright (c) 2020, eForce.Co.Ltd
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions are met:
 *
 * 1. Redistributions of source code must retain the above copyright notice,
 *    this list of conditions and the following disclaimer.
 *
 * 2. Redistributions in binary form must reproduce the above copyright notice,
 *    this list of conditions and the following disclaimer in the documentation
 *    and/or other materials provided with the distribution.
 *
 * 3. Neither the name of Xilinx nor the names of its contributors may be used
 *    to endorse or promote products derived from this software without
 *    specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
 * AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
 * IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
 * ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE
 * LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
 * CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
 * SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS
 * INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN
 * CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE)
 * ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE
 * POSSIBILITY OF SUCH DAMAGE.
 */

/*
 * @file    sys.h
 * @brief   Generic Renesas RZ system primitives for libmetal.
 */

#ifndef __METAL_SYS__H__
 #error "Include metal/sys.h instead of metal/generic/rz/sys.h"
#endif

/* R9A09G087.h and R9A07G084.h use GB/MB as struct bitfield names.
 * metal/utilities.h defines GB/MB as size macros, which causes a macro-expansion
 * collision inside those device headers. Save and restore around bsp_api.h. */
#pragma push_macro("MB")
#pragma push_macro("GB")
#undef MB
#undef GB
#include "bsp_api.h"
#pragma pop_macro("GB")
#pragma pop_macro("MB")
#include "rm_openamp_cfg.h"
#ifdef __cplusplus
extern "C" {
#endif

#define NO_ATOMIC_64_SUPPORT

#if !defined(MAX_IRQS)
 #define MAX_IRQS    ((int) BSP_ICU_VECTOR_MAX_ENTRIES) /**< maximum number of irqs */
#endif

static inline void sys_irq_enable (unsigned int vector)
{
    (void) R_BSP_IrqEnable((IRQn_Type) vector);
}

static inline void sys_irq_disable (unsigned int vector)
{
    (void) R_BSP_IrqDisable((IRQn_Type) vector);
}

#ifdef __cplusplus
}
#endif

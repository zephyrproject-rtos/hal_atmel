/* ---------------------------------------------------------------------------- */
/*                  Atmel Microcontroller Software Support                      */
/*                       SAM Software Package License                           */
/* ---------------------------------------------------------------------------- */
/* Copyright (c) %copyright_year%, Atmel Corporation                                        */
/*                                                                              */
/* All rights reserved.                                                         */
/*                                                                              */
/* Redistribution and use in source and binary forms, with or without           */
/* modification, are permitted provided that the following condition is met:    */
/*                                                                              */
/* - Redistributions of source code must retain the above copyright notice,     */
/* this list of conditions and the disclaimer below.                            */
/*                                                                              */
/* Atmel's name may not be used to endorse or promote products derived from     */
/* this software without specific prior written permission.                     */
/*                                                                              */
/* DISCLAIMER:  THIS SOFTWARE IS PROVIDED BY ATMEL "AS IS" AND ANY EXPRESS OR   */
/* IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF */
/* MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NON-INFRINGEMENT ARE   */
/* DISCLAIMED. IN NO EVENT SHALL ATMEL BE LIABLE FOR ANY DIRECT, INDIRECT,      */
/* INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT */
/* LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA,  */
/* OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF    */
/* LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING         */
/* NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, */
/* EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.                           */
/* ---------------------------------------------------------------------------- */

#ifndef _SAM3XA_USBHS_INSTANCE_
#define _SAM3XA_USBHS_INSTANCE_

/* ========== Register definition for USBHS  peripheral ========== */
#if (defined(__ASSEMBLY__) || defined(__IAR_SYSTEMS_ASM__))
  #define REG_USBHS_DEVCTRL                          (0x400AC000U) /**< \brief (USBHS)  Device General Control Register */
  #define REG_USBHS_DEVISR                           (0x400AC004U) /**< \brief (USBHS)  Device Global Interrupt Status Register */
  #define REG_USBHS_DEVICR                           (0x400AC008U) /**< \brief (USBHS)  Device Global Interrupt Clear Register */
  #define REG_USBHS_DEVIFR                           (0x400AC00CU) /**< \brief (USBHS)  Device Global Interrupt Set Register */
  #define REG_USBHS_DEVIMR                           (0x400AC010U) /**< \brief (USBHS)  Device Global Interrupt Mask Register */
  #define REG_USBHS_DEVIDR                           (0x400AC014U) /**< \brief (USBHS)  Device Global Interrupt Disable Register */
  #define REG_USBHS_DEVIER                           (0x400AC018U) /**< \brief (USBHS)  Device Global Interrupt Enable Register */
  #define REG_USBHS_DEVEPT                           (0x400AC01CU) /**< \brief (USBHS)  Device Endpoint Register */
  #define REG_USBHS_DEVFNUM                          (0x400AC020U) /**< \brief (USBHS)  Device Frame Number Register */
  #define REG_USBHS_DEVEPTCFG                        (0x400AC100U) /**< \brief (USBHS)  Device Endpoint Configuration Register (n = 0) */
  #define REG_USBHS_DEVEPTISR                        (0x400AC130U) /**< \brief (USBHS)  Device Endpoint Status Register (n = 0) */
  #define REG_USBHS_DEVEPTICR                        (0x400AC160U) /**< \brief (USBHS)  Device Endpoint Clear Register (n = 0) */
  #define REG_USBHS_DEVEPTIFR                        (0x400AC190U) /**< \brief (USBHS)  Device Endpoint Set Register (n = 0) */
  #define REG_USBHS_DEVEPTIMR                        (0x400AC1C0U) /**< \brief (USBHS)  Device Endpoint Mask Register (n = 0) */
  #define REG_USBHS_DEVEPTIER                        (0x400AC1F0U) /**< \brief (USBHS)  Device Endpoint Enable Register (n = 0) */
  #define REG_USBHS_DEVEPTIDR                        (0x400AC220U) /**< \brief (USBHS)  Device Endpoint Disable Register (n = 0) */
  #define REG_USBHS_DEVDMANXTDSC1                    (0x400AC310U) /**< \brief (USBHS)  Device DMA Channel Next Descriptor Address Register (n = 1) */
  #define REG_USBHS_DEVDMAADDRESS1                   (0x400AC314U) /**< \brief (USBHS)  Device DMA Channel Address Register (n = 1) */
  #define REG_USBHS_DEVDMACONTROL1                   (0x400AC318U) /**< \brief (USBHS)  Device DMA Channel Control Register (n = 1) */
  #define REG_USBHS_DEVDMASTATUS1                    (0x400AC31CU) /**< \brief (USBHS)  Device DMA Channel Status Register (n = 1) */
  #define REG_USBHS_DEVDMANXTDSC2                    (0x400AC320U) /**< \brief (USBHS)  Device DMA Channel Next Descriptor Address Register (n = 2) */
  #define REG_USBHS_DEVDMAADDRESS2                   (0x400AC324U) /**< \brief (USBHS)  Device DMA Channel Address Register (n = 2) */
  #define REG_USBHS_DEVDMACONTROL2                   (0x400AC328U) /**< \brief (USBHS)  Device DMA Channel Control Register (n = 2) */
  #define REG_USBHS_DEVDMASTATUS2                    (0x400AC32CU) /**< \brief (USBHS)  Device DMA Channel Status Register (n = 2) */
  #define REG_USBHS_DEVDMANXTDSC3                    (0x400AC330U) /**< \brief (USBHS)  Device DMA Channel Next Descriptor Address Register (n = 3) */
  #define REG_USBHS_DEVDMAADDRESS3                   (0x400AC334U) /**< \brief (USBHS)  Device DMA Channel Address Register (n = 3) */
  #define REG_USBHS_DEVDMACONTROL3                   (0x400AC338U) /**< \brief (USBHS)  Device DMA Channel Control Register (n = 3) */
  #define REG_USBHS_DEVDMASTATUS3                    (0x400AC33CU) /**< \brief (USBHS)  Device DMA Channel Status Register (n = 3) */
  #define REG_USBHS_DEVDMANXTDSC4                    (0x400AC340U) /**< \brief (USBHS)  Device DMA Channel Next Descriptor Address Register (n = 4) */
  #define REG_USBHS_DEVDMAADDRESS4                   (0x400AC344U) /**< \brief (USBHS)  Device DMA Channel Address Register (n = 4) */
  #define REG_USBHS_DEVDMACONTROL4                   (0x400AC348U) /**< \brief (USBHS)  Device DMA Channel Control Register (n = 4) */
  #define REG_USBHS_DEVDMASTATUS4                    (0x400AC34CU) /**< \brief (USBHS)  Device DMA Channel Status Register (n = 4) */
  #define REG_USBHS_DEVDMANXTDSC5                    (0x400AC350U) /**< \brief (USBHS)  Device DMA Channel Next Descriptor Address Register (n = 5) */
  #define REG_USBHS_DEVDMAADDRESS5                   (0x400AC354U) /**< \brief (USBHS)  Device DMA Channel Address Register (n = 5) */
  #define REG_USBHS_DEVDMACONTROL5                   (0x400AC358U) /**< \brief (USBHS)  Device DMA Channel Control Register (n = 5) */
  #define REG_USBHS_DEVDMASTATUS5                    (0x400AC35CU) /**< \brief (USBHS)  Device DMA Channel Status Register (n = 5) */
  #define REG_USBHS_DEVDMANXTDSC6                    (0x400AC360U) /**< \brief (USBHS)  Device DMA Channel Next Descriptor Address Register (n = 6) */
  #define REG_USBHS_DEVDMAADDRESS6                   (0x400AC364U) /**< \brief (USBHS)  Device DMA Channel Address Register (n = 6) */
  #define REG_USBHS_DEVDMACONTROL6                   (0x400AC368U) /**< \brief (USBHS)  Device DMA Channel Control Register (n = 6) */
  #define REG_USBHS_DEVDMASTATUS6                    (0x400AC36CU) /**< \brief (USBHS)  Device DMA Channel Status Register (n = 6) */
  #define REG_USBHS_DEVDMANXTDSC7                    (0x400AC370U) /**< \brief (USBHS)  Device DMA Channel Next Descriptor Address Register (n = 7) */
  #define REG_USBHS_DEVDMAADDRESS7                   (0x400AC374U) /**< \brief (USBHS)  Device DMA Channel Address Register (n = 7) */
  #define REG_USBHS_DEVDMACONTROL7                   (0x400AC378U) /**< \brief (USBHS)  Device DMA Channel Control Register (n = 7) */
  #define REG_USBHS_DEVDMASTATUS7                    (0x400AC37CU) /**< \brief (USBHS)  Device DMA Channel Status Register (n = 7) */
  #define REG_USBHS_HSTCTRL                          (0x400AC400U) /**< \brief (USBHS)  Host General Control Register */
  #define REG_USBHS_HSTISR                           (0x400AC404U) /**< \brief (USBHS)  Host Global Interrupt Status Register */
  #define REG_USBHS_HSTICR                           (0x400AC408U) /**< \brief (USBHS)  Host Global Interrupt Clear Register */
  #define REG_USBHS_HSTIFR                           (0x400AC40CU) /**< \brief (USBHS)  Host Global Interrupt Set Register */
  #define REG_USBHS_HSTIMR                           (0x400AC410U) /**< \brief (USBHS)  Host Global Interrupt Mask Register */
  #define REG_USBHS_HSTIDR                           (0x400AC414U) /**< \brief (USBHS)  Host Global Interrupt Disable Register */
  #define REG_USBHS_HSTIER                           (0x400AC418U) /**< \brief (USBHS)  Host Global Interrupt Enable Register */
  #define REG_USBHS_HSTPIP                           (0x400AC41CU) /**< \brief (USBHS)  Host Pipe Register */
  #define REG_USBHS_HSTFNUM                          (0x400AC420U) /**< \brief (USBHS)  Host Frame Number Register */
  #define REG_USBHS_HSTADDR1                         (0x400AC424U) /**< \brief (USBHS)  Host Address 1 Register */
  #define REG_USBHS_HSTADDR2                         (0x400AC428U) /**< \brief (USBHS)  Host Address 2 Register */
  #define REG_USBHS_HSTADDR3                         (0x400AC42CU) /**< \brief (USBHS)  Host Address 3 Register */
  #define REG_USBHS_HSTPIPCFG                        (0x400AC500U) /**< \brief (USBHS)  Host Pipe Configuration Register (n = 0) */
  #define REG_USBHS_HSTPIPISR                        (0x400AC530U) /**< \brief (USBHS)  Host Pipe Status Register (n = 0) */
  #define REG_USBHS_HSTPIPICR                        (0x400AC560U) /**< \brief (USBHS)  Host Pipe Clear Register (n = 0) */
  #define REG_USBHS_HSTPIPIFR                        (0x400AC590U) /**< \brief (USBHS)  Host Pipe Set Register (n = 0) */
  #define REG_USBHS_HSTPIPIMR                        (0x400AC5C0U) /**< \brief (USBHS)  Host Pipe Mask Register (n = 0) */
  #define REG_USBHS_HSTPIPIER                        (0x400AC5F0U) /**< \brief (USBHS)  Host Pipe Enable Register (n = 0) */
  #define REG_USBHS_HSTPIPIDR                        (0x400AC620U) /**< \brief (USBHS)  Host Pipe Disable Register (n = 0) */
  #define REG_USBHS_HSTPIPINRQ                       (0x400AC650U) /**< \brief (USBHS)  Host Pipe IN Request Register (n = 0) */
  #define REG_USBHS_HSTPIPERR                        (0x400AC680U) /**< \brief (USBHS)  Host Pipe Error Register (n = 0) */
  #define REG_USBHS_HSTDMANXTDSC1                    (0x400AC710U) /**< \brief (USBHS)  Host DMA Channel Next Descriptor Address Register (n = 1) */
  #define REG_USBHS_HSTDMAADDRESS1                   (0x400AC714U) /**< \brief (USBHS)  Host DMA Channel Address Register (n = 1) */
  #define REG_USBHS_HSTDMACONTROL1                   (0x400AC718U) /**< \brief (USBHS)  Host DMA Channel Control Register (n = 1) */
  #define REG_USBHS_HSTDMASTATUS1                    (0x400AC71CU) /**< \brief (USBHS)  Host DMA Channel Status Register (n = 1) */
  #define REG_USBHS_HSTDMANXTDSC2                    (0x400AC720U) /**< \brief (USBHS)  Host DMA Channel Next Descriptor Address Register (n = 2) */
  #define REG_USBHS_HSTDMAADDRESS2                   (0x400AC724U) /**< \brief (USBHS)  Host DMA Channel Address Register (n = 2) */
  #define REG_USBHS_HSTDMACONTROL2                   (0x400AC728U) /**< \brief (USBHS)  Host DMA Channel Control Register (n = 2) */
  #define REG_USBHS_HSTDMASTATUS2                    (0x400AC72CU) /**< \brief (USBHS)  Host DMA Channel Status Register (n = 2) */
  #define REG_USBHS_HSTDMANXTDSC3                    (0x400AC730U) /**< \brief (USBHS)  Host DMA Channel Next Descriptor Address Register (n = 3) */
  #define REG_USBHS_HSTDMAADDRESS3                   (0x400AC734U) /**< \brief (USBHS)  Host DMA Channel Address Register (n = 3) */
  #define REG_USBHS_HSTDMACONTROL3                   (0x400AC738U) /**< \brief (USBHS)  Host DMA Channel Control Register (n = 3) */
  #define REG_USBHS_HSTDMASTATUS3                    (0x400AC73CU) /**< \brief (USBHS)  Host DMA Channel Status Register (n = 3) */
  #define REG_USBHS_HSTDMANXTDSC4                    (0x400AC740U) /**< \brief (USBHS)  Host DMA Channel Next Descriptor Address Register (n = 4) */
  #define REG_USBHS_HSTDMAADDRESS4                   (0x400AC744U) /**< \brief (USBHS)  Host DMA Channel Address Register (n = 4) */
  #define REG_USBHS_HSTDMACONTROL4                   (0x400AC748U) /**< \brief (USBHS)  Host DMA Channel Control Register (n = 4) */
  #define REG_USBHS_HSTDMASTATUS4                    (0x400AC74CU) /**< \brief (USBHS)  Host DMA Channel Status Register (n = 4) */
  #define REG_USBHS_HSTDMANXTDSC5                    (0x400AC750U) /**< \brief (USBHS)  Host DMA Channel Next Descriptor Address Register (n = 5) */
  #define REG_USBHS_HSTDMAADDRESS5                   (0x400AC754U) /**< \brief (USBHS)  Host DMA Channel Address Register (n = 5) */
  #define REG_USBHS_HSTDMACONTROL5                   (0x400AC758U) /**< \brief (USBHS)  Host DMA Channel Control Register (n = 5) */
  #define REG_USBHS_HSTDMASTATUS5                    (0x400AC75CU) /**< \brief (USBHS)  Host DMA Channel Status Register (n = 5) */
  #define REG_USBHS_HSTDMANXTDSC6                    (0x400AC760U) /**< \brief (USBHS)  Host DMA Channel Next Descriptor Address Register (n = 6) */
  #define REG_USBHS_HSTDMAADDRESS6                   (0x400AC764U) /**< \brief (USBHS)  Host DMA Channel Address Register (n = 6) */
  #define REG_USBHS_HSTDMACONTROL6                   (0x400AC768U) /**< \brief (USBHS)  Host DMA Channel Control Register (n = 6) */
  #define REG_USBHS_HSTDMASTATUS6                    (0x400AC76CU) /**< \brief (USBHS)  Host DMA Channel Status Register (n = 6) */
  #define REG_USBHS_HSTDMANXTDSC7                    (0x400AC770U) /**< \brief (USBHS)  Host DMA Channel Next Descriptor Address Register (n = 7) */
  #define REG_USBHS_HSTDMAADDRESS7                   (0x400AC774U) /**< \brief (USBHS)  Host DMA Channel Address Register (n = 7) */
  #define REG_USBHS_HSTDMACONTROL7                   (0x400AC778U) /**< \brief (USBHS)  Host DMA Channel Control Register (n = 7) */
  #define REG_USBHS_HSTDMASTATUS7                    (0x400AC77CU) /**< \brief (USBHS)  Host DMA Channel Status Register (n = 7) */
  #define REG_USBHS_CTRL                             (0x400AC800U) /**< \brief (USBHS)  General Control Register */
  #define REG_USBHS_SR                               (0x400AC804U) /**< \brief (USBHS)  General Status Register */
  #define REG_USBHS_SCR                              (0x400AC808U) /**< \brief (USBHS)  General Status Clear Register */
  #define REG_USBHS_SFR                              (0x400AC80CU) /**< \brief (USBHS)  General Status Set Register */
  #define REG_USBHS_FSM                              (0x400AC82CU) /**< \brief (USBHS)  General Finite State Machine Register */
#else
  #define REG_USBHS_DEVCTRL         (*(__IO uint32_t*)0x400AC000U) /**< \brief (USBHS)  Device General Control Register */
  #define REG_USBHS_DEVISR          (*(__I  uint32_t*)0x400AC004U) /**< \brief (USBHS)  Device Global Interrupt Status Register */
  #define REG_USBHS_DEVICR          (*(__O  uint32_t*)0x400AC008U) /**< \brief (USBHS)  Device Global Interrupt Clear Register */
  #define REG_USBHS_DEVIFR          (*(__O  uint32_t*)0x400AC00CU) /**< \brief (USBHS)  Device Global Interrupt Set Register */
  #define REG_USBHS_DEVIMR          (*(__I  uint32_t*)0x400AC010U) /**< \brief (USBHS)  Device Global Interrupt Mask Register */
  #define REG_USBHS_DEVIDR          (*(__O  uint32_t*)0x400AC014U) /**< \brief (USBHS)  Device Global Interrupt Disable Register */
  #define REG_USBHS_DEVIER          (*(__O  uint32_t*)0x400AC018U) /**< \brief (USBHS)  Device Global Interrupt Enable Register */
  #define REG_USBHS_DEVEPT          (*(__IO uint32_t*)0x400AC01CU) /**< \brief (USBHS)  Device Endpoint Register */
  #define REG_USBHS_DEVFNUM         (*(__I  uint32_t*)0x400AC020U) /**< \brief (USBHS)  Device Frame Number Register */
  #define REG_USBHS_DEVEPTCFG       (*(__IO uint32_t*)0x400AC100U) /**< \brief (USBHS)  Device Endpoint Configuration Register (n = 0) */
  #define REG_USBHS_DEVEPTISR       (*(__I  uint32_t*)0x400AC130U) /**< \brief (USBHS)  Device Endpoint Status Register (n = 0) */
  #define REG_USBHS_DEVEPTICR       (*(__O  uint32_t*)0x400AC160U) /**< \brief (USBHS)  Device Endpoint Clear Register (n = 0) */
  #define REG_USBHS_DEVEPTIFR       (*(__O  uint32_t*)0x400AC190U) /**< \brief (USBHS)  Device Endpoint Set Register (n = 0) */
  #define REG_USBHS_DEVEPTIMR       (*(__I  uint32_t*)0x400AC1C0U) /**< \brief (USBHS)  Device Endpoint Mask Register (n = 0) */
  #define REG_USBHS_DEVEPTIER       (*(__O  uint32_t*)0x400AC1F0U) /**< \brief (USBHS)  Device Endpoint Enable Register (n = 0) */
  #define REG_USBHS_DEVEPTIDR       (*(__O  uint32_t*)0x400AC220U) /**< \brief (USBHS)  Device Endpoint Disable Register (n = 0) */
  #define REG_USBHS_DEVDMANXTDSC1   (*(__IO uint32_t*)0x400AC310U) /**< \brief (USBHS)  Device DMA Channel Next Descriptor Address Register (n = 1) */
  #define REG_USBHS_DEVDMAADDRESS1  (*(__IO uint32_t*)0x400AC314U) /**< \brief (USBHS)  Device DMA Channel Address Register (n = 1) */
  #define REG_USBHS_DEVDMACONTROL1  (*(__IO uint32_t*)0x400AC318U) /**< \brief (USBHS)  Device DMA Channel Control Register (n = 1) */
  #define REG_USBHS_DEVDMASTATUS1   (*(__IO uint32_t*)0x400AC31CU) /**< \brief (USBHS)  Device DMA Channel Status Register (n = 1) */
  #define REG_USBHS_DEVDMANXTDSC2   (*(__IO uint32_t*)0x400AC320U) /**< \brief (USBHS)  Device DMA Channel Next Descriptor Address Register (n = 2) */
  #define REG_USBHS_DEVDMAADDRESS2  (*(__IO uint32_t*)0x400AC324U) /**< \brief (USBHS)  Device DMA Channel Address Register (n = 2) */
  #define REG_USBHS_DEVDMACONTROL2  (*(__IO uint32_t*)0x400AC328U) /**< \brief (USBHS)  Device DMA Channel Control Register (n = 2) */
  #define REG_USBHS_DEVDMASTATUS2   (*(__IO uint32_t*)0x400AC32CU) /**< \brief (USBHS)  Device DMA Channel Status Register (n = 2) */
  #define REG_USBHS_DEVDMANXTDSC3   (*(__IO uint32_t*)0x400AC330U) /**< \brief (USBHS)  Device DMA Channel Next Descriptor Address Register (n = 3) */
  #define REG_USBHS_DEVDMAADDRESS3  (*(__IO uint32_t*)0x400AC334U) /**< \brief (USBHS)  Device DMA Channel Address Register (n = 3) */
  #define REG_USBHS_DEVDMACONTROL3  (*(__IO uint32_t*)0x400AC338U) /**< \brief (USBHS)  Device DMA Channel Control Register (n = 3) */
  #define REG_USBHS_DEVDMASTATUS3   (*(__IO uint32_t*)0x400AC33CU) /**< \brief (USBHS)  Device DMA Channel Status Register (n = 3) */
  #define REG_USBHS_DEVDMANXTDSC4   (*(__IO uint32_t*)0x400AC340U) /**< \brief (USBHS)  Device DMA Channel Next Descriptor Address Register (n = 4) */
  #define REG_USBHS_DEVDMAADDRESS4  (*(__IO uint32_t*)0x400AC344U) /**< \brief (USBHS)  Device DMA Channel Address Register (n = 4) */
  #define REG_USBHS_DEVDMACONTROL4  (*(__IO uint32_t*)0x400AC348U) /**< \brief (USBHS)  Device DMA Channel Control Register (n = 4) */
  #define REG_USBHS_DEVDMASTATUS4   (*(__IO uint32_t*)0x400AC34CU) /**< \brief (USBHS)  Device DMA Channel Status Register (n = 4) */
  #define REG_USBHS_DEVDMANXTDSC5   (*(__IO uint32_t*)0x400AC350U) /**< \brief (USBHS)  Device DMA Channel Next Descriptor Address Register (n = 5) */
  #define REG_USBHS_DEVDMAADDRESS5  (*(__IO uint32_t*)0x400AC354U) /**< \brief (USBHS)  Device DMA Channel Address Register (n = 5) */
  #define REG_USBHS_DEVDMACONTROL5  (*(__IO uint32_t*)0x400AC358U) /**< \brief (USBHS)  Device DMA Channel Control Register (n = 5) */
  #define REG_USBHS_DEVDMASTATUS5   (*(__IO uint32_t*)0x400AC35CU) /**< \brief (USBHS)  Device DMA Channel Status Register (n = 5) */
  #define REG_USBHS_DEVDMANXTDSC6   (*(__IO uint32_t*)0x400AC360U) /**< \brief (USBHS)  Device DMA Channel Next Descriptor Address Register (n = 6) */
  #define REG_USBHS_DEVDMAADDRESS6  (*(__IO uint32_t*)0x400AC364U) /**< \brief (USBHS)  Device DMA Channel Address Register (n = 6) */
  #define REG_USBHS_DEVDMACONTROL6  (*(__IO uint32_t*)0x400AC368U) /**< \brief (USBHS)  Device DMA Channel Control Register (n = 6) */
  #define REG_USBHS_DEVDMASTATUS6   (*(__IO uint32_t*)0x400AC36CU) /**< \brief (USBHS)  Device DMA Channel Status Register (n = 6) */
  #define REG_USBHS_DEVDMANXTDSC7   (*(__IO uint32_t*)0x400AC370U) /**< \brief (USBHS)  Device DMA Channel Next Descriptor Address Register (n = 7) */
  #define REG_USBHS_DEVDMAADDRESS7  (*(__IO uint32_t*)0x400AC374U) /**< \brief (USBHS)  Device DMA Channel Address Register (n = 7) */
  #define REG_USBHS_DEVDMACONTROL7  (*(__IO uint32_t*)0x400AC378U) /**< \brief (USBHS)  Device DMA Channel Control Register (n = 7) */
  #define REG_USBHS_DEVDMASTATUS7   (*(__IO uint32_t*)0x400AC37CU) /**< \brief (USBHS)  Device DMA Channel Status Register (n = 7) */
  #define REG_USBHS_HSTCTRL         (*(__IO uint32_t*)0x400AC400U) /**< \brief (USBHS)  Host General Control Register */
  #define REG_USBHS_HSTISR          (*(__I  uint32_t*)0x400AC404U) /**< \brief (USBHS)  Host Global Interrupt Status Register */
  #define REG_USBHS_HSTICR          (*(__O  uint32_t*)0x400AC408U) /**< \brief (USBHS)  Host Global Interrupt Clear Register */
  #define REG_USBHS_HSTIFR          (*(__O  uint32_t*)0x400AC40CU) /**< \brief (USBHS)  Host Global Interrupt Set Register */
  #define REG_USBHS_HSTIMR          (*(__I  uint32_t*)0x400AC410U) /**< \brief (USBHS)  Host Global Interrupt Mask Register */
  #define REG_USBHS_HSTIDR          (*(__O  uint32_t*)0x400AC414U) /**< \brief (USBHS)  Host Global Interrupt Disable Register */
  #define REG_USBHS_HSTIER          (*(__O  uint32_t*)0x400AC418U) /**< \brief (USBHS)  Host Global Interrupt Enable Register */
  #define REG_USBHS_HSTPIP          (*(__IO uint32_t*)0x400AC41CU) /**< \brief (USBHS)  Host Pipe Register */
  #define REG_USBHS_HSTFNUM         (*(__IO uint32_t*)0x400AC420U) /**< \brief (USBHS)  Host Frame Number Register */
  #define REG_USBHS_HSTADDR1        (*(__IO uint32_t*)0x400AC424U) /**< \brief (USBHS)  Host Address 1 Register */
  #define REG_USBHS_HSTADDR2        (*(__IO uint32_t*)0x400AC428U) /**< \brief (USBHS)  Host Address 2 Register */
  #define REG_USBHS_HSTADDR3        (*(__IO uint32_t*)0x400AC42CU) /**< \brief (USBHS)  Host Address 3 Register */
  #define REG_USBHS_HSTPIPCFG       (*(__IO uint32_t*)0x400AC500U) /**< \brief (USBHS)  Host Pipe Configuration Register (n = 0) */
  #define REG_USBHS_HSTPIPISR       (*(__I  uint32_t*)0x400AC530U) /**< \brief (USBHS)  Host Pipe Status Register (n = 0) */
  #define REG_USBHS_HSTPIPICR       (*(__O  uint32_t*)0x400AC560U) /**< \brief (USBHS)  Host Pipe Clear Register (n = 0) */
  #define REG_USBHS_HSTPIPIFR       (*(__O  uint32_t*)0x400AC590U) /**< \brief (USBHS)  Host Pipe Set Register (n = 0) */
  #define REG_USBHS_HSTPIPIMR       (*(__I  uint32_t*)0x400AC5C0U) /**< \brief (USBHS)  Host Pipe Mask Register (n = 0) */
  #define REG_USBHS_HSTPIPIER       (*(__O  uint32_t*)0x400AC5F0U) /**< \brief (USBHS)  Host Pipe Enable Register (n = 0) */
  #define REG_USBHS_HSTPIPIDR       (*(__O  uint32_t*)0x400AC620U) /**< \brief (USBHS)  Host Pipe Disable Register (n = 0) */
  #define REG_USBHS_HSTPIPINRQ      (*(__IO uint32_t*)0x400AC650U) /**< \brief (USBHS)  Host Pipe IN Request Register (n = 0) */
  #define REG_USBHS_HSTPIPERR       (*(__IO uint32_t*)0x400AC680U) /**< \brief (USBHS)  Host Pipe Error Register (n = 0) */
  #define REG_USBHS_HSTDMANXTDSC1   (*(__IO uint32_t*)0x400AC710U) /**< \brief (USBHS)  Host DMA Channel Next Descriptor Address Register (n = 1) */
  #define REG_USBHS_HSTDMAADDRESS1  (*(__IO uint32_t*)0x400AC714U) /**< \brief (USBHS)  Host DMA Channel Address Register (n = 1) */
  #define REG_USBHS_HSTDMACONTROL1  (*(__IO uint32_t*)0x400AC718U) /**< \brief (USBHS)  Host DMA Channel Control Register (n = 1) */
  #define REG_USBHS_HSTDMASTATUS1   (*(__IO uint32_t*)0x400AC71CU) /**< \brief (USBHS)  Host DMA Channel Status Register (n = 1) */
  #define REG_USBHS_HSTDMANXTDSC2   (*(__IO uint32_t*)0x400AC720U) /**< \brief (USBHS)  Host DMA Channel Next Descriptor Address Register (n = 2) */
  #define REG_USBHS_HSTDMAADDRESS2  (*(__IO uint32_t*)0x400AC724U) /**< \brief (USBHS)  Host DMA Channel Address Register (n = 2) */
  #define REG_USBHS_HSTDMACONTROL2  (*(__IO uint32_t*)0x400AC728U) /**< \brief (USBHS)  Host DMA Channel Control Register (n = 2) */
  #define REG_USBHS_HSTDMASTATUS2   (*(__IO uint32_t*)0x400AC72CU) /**< \brief (USBHS)  Host DMA Channel Status Register (n = 2) */
  #define REG_USBHS_HSTDMANXTDSC3   (*(__IO uint32_t*)0x400AC730U) /**< \brief (USBHS)  Host DMA Channel Next Descriptor Address Register (n = 3) */
  #define REG_USBHS_HSTDMAADDRESS3  (*(__IO uint32_t*)0x400AC734U) /**< \brief (USBHS)  Host DMA Channel Address Register (n = 3) */
  #define REG_USBHS_HSTDMACONTROL3  (*(__IO uint32_t*)0x400AC738U) /**< \brief (USBHS)  Host DMA Channel Control Register (n = 3) */
  #define REG_USBHS_HSTDMASTATUS3   (*(__IO uint32_t*)0x400AC73CU) /**< \brief (USBHS)  Host DMA Channel Status Register (n = 3) */
  #define REG_USBHS_HSTDMANXTDSC4   (*(__IO uint32_t*)0x400AC740U) /**< \brief (USBHS)  Host DMA Channel Next Descriptor Address Register (n = 4) */
  #define REG_USBHS_HSTDMAADDRESS4  (*(__IO uint32_t*)0x400AC744U) /**< \brief (USBHS)  Host DMA Channel Address Register (n = 4) */
  #define REG_USBHS_HSTDMACONTROL4  (*(__IO uint32_t*)0x400AC748U) /**< \brief (USBHS)  Host DMA Channel Control Register (n = 4) */
  #define REG_USBHS_HSTDMASTATUS4   (*(__IO uint32_t*)0x400AC74CU) /**< \brief (USBHS)  Host DMA Channel Status Register (n = 4) */
  #define REG_USBHS_HSTDMANXTDSC5   (*(__IO uint32_t*)0x400AC750U) /**< \brief (USBHS)  Host DMA Channel Next Descriptor Address Register (n = 5) */
  #define REG_USBHS_HSTDMAADDRESS5  (*(__IO uint32_t*)0x400AC754U) /**< \brief (USBHS)  Host DMA Channel Address Register (n = 5) */
  #define REG_USBHS_HSTDMACONTROL5  (*(__IO uint32_t*)0x400AC758U) /**< \brief (USBHS)  Host DMA Channel Control Register (n = 5) */
  #define REG_USBHS_HSTDMASTATUS5   (*(__IO uint32_t*)0x400AC75CU) /**< \brief (USBHS)  Host DMA Channel Status Register (n = 5) */
  #define REG_USBHS_HSTDMANXTDSC6   (*(__IO uint32_t*)0x400AC760U) /**< \brief (USBHS)  Host DMA Channel Next Descriptor Address Register (n = 6) */
  #define REG_USBHS_HSTDMAADDRESS6  (*(__IO uint32_t*)0x400AC764U) /**< \brief (USBHS)  Host DMA Channel Address Register (n = 6) */
  #define REG_USBHS_HSTDMACONTROL6  (*(__IO uint32_t*)0x400AC768U) /**< \brief (USBHS)  Host DMA Channel Control Register (n = 6) */
  #define REG_USBHS_HSTDMASTATUS6   (*(__IO uint32_t*)0x400AC76CU) /**< \brief (USBHS)  Host DMA Channel Status Register (n = 6) */
  #define REG_USBHS_HSTDMANXTDSC7   (*(__IO uint32_t*)0x400AC770U) /**< \brief (USBHS)  Host DMA Channel Next Descriptor Address Register (n = 7) */
  #define REG_USBHS_HSTDMAADDRESS7  (*(__IO uint32_t*)0x400AC774U) /**< \brief (USBHS)  Host DMA Channel Address Register (n = 7) */
  #define REG_USBHS_HSTDMACONTROL7  (*(__IO uint32_t*)0x400AC778U) /**< \brief (USBHS)  Host DMA Channel Control Register (n = 7) */
  #define REG_USBHS_HSTDMASTATUS7   (*(__IO uint32_t*)0x400AC77CU) /**< \brief (USBHS)  Host DMA Channel Status Register (n = 7) */
  #define REG_USBHS_CTRL            (*(__IO uint32_t*)0x400AC800U) /**< \brief (USBHS)  General Control Register */
  #define REG_USBHS_SR              (*(__I  uint32_t*)0x400AC804U) /**< \brief (USBHS)  General Status Register */
  #define REG_USBHS_SCR             (*(__O  uint32_t*)0x400AC808U) /**< \brief (USBHS)  General Status Clear Register */
  #define REG_USBHS_SFR             (*(__O  uint32_t*)0x400AC80CU) /**< \brief (USBHS)  General Status Set Register */
  #define REG_USBHS_FSM             (*(__I  uint32_t*)0x400AC82CU) /**< \brief (USBHS)  General Finite State Machine Register */
#endif /* (defined(__ASSEMBLY__) || defined(__IAR_SYSTEMS_ASM__)) */

#endif /* _SAM3XA_USBHS_INSTANCE_ */

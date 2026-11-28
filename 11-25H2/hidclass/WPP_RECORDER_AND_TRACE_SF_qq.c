/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qq @ 0x180019C7C
 * Callers:
 *     HidpStartAllPingPongs @ 0x1800032A8 (HidpStartAllPingPongs.c)
 *     HidpPingpongBackoffTimerDpc @ 0x180003680 (HidpPingpongBackoffTimerDpc.c)
 *     HidpSubmitInterruptRead @ 0x1800043A0 (HidpSubmitInterruptRead.c)
 *     CancelAllPingPongIrps @ 0x180013E4C (CancelAllPingPongIrps.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x180019638 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpInterruptReadComplete @ 0x18001B0E0 (HidpInterruptReadComplete.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x180026CB0 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x180027028 (HidpFdoDrainDeviceResetNotifications.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_qq @ 0x180019C7C
 * Reason: Hex-Rays returned no pseudocode for 0x180019C7C
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180019C7C: mov     r11, rsp
 * 0000000180019C7F: mov     [r11+8], rbx
 * 0000000180019C83: mov     [r11+10h], rbp
 * 0000000180019C87: mov     [r11+18h], rsi
 * 0000000180019C8B: push    rdi
 * 0000000180019C8C: sub     rsp, 50h
 * 0000000180019C90: movzx   ebx, [rsp+58h+arg_30]
 * 0000000180019C98: mov     rsi, r9
 * 0000000180019C9B: mov     dil, r8b
 * 0000000180019C9E: mov     ebp, 8
 * 0000000180019CA3: test    dl, dl
 * 0000000180019CA5: jz      short loc_180019CDE
 * 0000000180019CA7: and     qword ptr [r11-18h], 0
 * 0000000180019CAC: lea     rdx, [r11+50h]
 * 0000000180019CB0: mov     rax, cs:pfnWppTraceMessage
 * 0000000180019CB7: mov     r9d, ebx
 * 0000000180019CBA: mov     r8, [rsp+58h+arg_38]
 * 0000000180019CC2: mov     [r11-20h], rbp
 * 0000000180019CC6: mov     [r11-28h], rdx
 * 0000000180019CCA: lea     rdx, [r11+48h]
 * 0000000180019CCE: mov     [r11-30h], rbp
 * 0000000180019CD2: mov     [r11-38h], rdx
 * 0000000180019CD6: lea     edx, [rbp+23h]
 * 0000000180019CD9: call    _guard_dispatch_icall
 * 0000000180019CDE: test    dil, dil
 * 0000000180019CE1: jz      short loc_180019D39
 * 0000000180019CE3: and     [rsp+58h+var_10], 0
 * 0000000180019CE9: lea     rax, [rsp+58h+arg_48]
 * 0000000180019CF1: mov     r9, [rsp+58h+arg_38]
 * 0000000180019CF9: mov     rcx, rsi
 * 0000000180019CFC: mov     r8d, [rsp+58h+arg_28]
 * 0000000180019D04: movzx   edx, [rsp+58h+arg_20]
 * 0000000180019D0C: mov     [rsp+58h+var_18], rbp
 * 0000000180019D11: mov     [rsp+58h+var_20], rax
 * 0000000180019D16: lea     rax, [rsp+58h+arg_40]
 * 0000000180019D1E: mov     [rsp+58h+var_28], rbp
 * 0000000180019D23: mov     [rsp+58h+var_30], rax
 * 0000000180019D28: mov     [rsp+58h+var_38], bx
 * 0000000180019D2D: call    cs:__imp_WppAutoLogTrace
 * 0000000180019D34: nop     dword ptr [rax+rax+00h]
 * 0000000180019D39: mov     rbx, [rsp+58h+arg_0]
 * 0000000180019D3E: mov     rbp, [rsp+58h+arg_8]
 * 0000000180019D43: mov     rsi, [rsp+58h+arg_10]
 * 0000000180019D48: add     rsp, 50h
 * 0000000180019D4C: pop     rdi
 * 0000000180019D4D: retn
 */

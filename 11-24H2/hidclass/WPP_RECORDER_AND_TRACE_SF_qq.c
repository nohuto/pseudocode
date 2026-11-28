/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qq @ 0x180019D2C
 * Callers:
 *     HidpStartAllPingPongs @ 0x1800032A8 (HidpStartAllPingPongs.c)
 *     HidpPingpongBackoffTimerDpc @ 0x180003680 (HidpPingpongBackoffTimerDpc.c)
 *     HidpSubmitInterruptRead @ 0x1800043A0 (HidpSubmitInterruptRead.c)
 *     CancelAllPingPongIrps @ 0x180013E4C (CancelAllPingPongIrps.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1800196E8 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpInterruptReadComplete @ 0x18001B0E0 (HidpInterruptReadComplete.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x180026CB0 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x180027028 (HidpFdoDrainDeviceResetNotifications.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_qq @ 0x180019D2C
 * Reason: Hex-Rays returned no pseudocode for 0x180019D2C
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180019D2C: mov     r11, rsp
 * 0000000180019D2F: mov     [r11+8], rbx
 * 0000000180019D33: mov     [r11+10h], rbp
 * 0000000180019D37: mov     [r11+18h], rsi
 * 0000000180019D3B: push    rdi
 * 0000000180019D3C: sub     rsp, 50h
 * 0000000180019D40: movzx   ebx, [rsp+58h+arg_30]
 * 0000000180019D48: mov     rsi, r9
 * 0000000180019D4B: mov     dil, r8b
 * 0000000180019D4E: mov     ebp, 8
 * 0000000180019D53: test    dl, dl
 * 0000000180019D55: jz      short loc_180019D8E
 * 0000000180019D57: and     qword ptr [r11-18h], 0
 * 0000000180019D5C: lea     rdx, [r11+50h]
 * 0000000180019D60: mov     rax, cs:pfnWppTraceMessage
 * 0000000180019D67: mov     r9d, ebx
 * 0000000180019D6A: mov     r8, [rsp+58h+arg_38]
 * 0000000180019D72: mov     [r11-20h], rbp
 * 0000000180019D76: mov     [r11-28h], rdx
 * 0000000180019D7A: lea     rdx, [r11+48h]
 * 0000000180019D7E: mov     [r11-30h], rbp
 * 0000000180019D82: mov     [r11-38h], rdx
 * 0000000180019D86: lea     edx, [rbp+23h]
 * 0000000180019D89: call    _guard_dispatch_icall
 * 0000000180019D8E: test    dil, dil
 * 0000000180019D91: jz      short loc_180019DE9
 * 0000000180019D93: and     [rsp+58h+var_10], 0
 * 0000000180019D99: lea     rax, [rsp+58h+arg_48]
 * 0000000180019DA1: mov     r9, [rsp+58h+arg_38]
 * 0000000180019DA9: mov     rcx, rsi
 * 0000000180019DAC: mov     r8d, [rsp+58h+arg_28]
 * 0000000180019DB4: movzx   edx, [rsp+58h+arg_20]
 * 0000000180019DBC: mov     [rsp+58h+var_18], rbp
 * 0000000180019DC1: mov     [rsp+58h+var_20], rax
 * 0000000180019DC6: lea     rax, [rsp+58h+arg_40]
 * 0000000180019DCE: mov     [rsp+58h+var_28], rbp
 * 0000000180019DD3: mov     [rsp+58h+var_30], rax
 * 0000000180019DD8: mov     [rsp+58h+var_38], bx
 * 0000000180019DDD: call    cs:__imp_WppAutoLogTrace
 * 0000000180019DE4: nop     dword ptr [rax+rax+00h]
 * 0000000180019DE9: mov     rbx, [rsp+58h+arg_0]
 * 0000000180019DEE: mov     rbp, [rsp+58h+arg_8]
 * 0000000180019DF3: mov     rsi, [rsp+58h+arg_10]
 * 0000000180019DF8: add     rsp, 50h
 * 0000000180019DFC: pop     rdi
 * 0000000180019DFD: retn
 */

/*
 * XREFs of WPP_RECORDER_SF_qL @ 0x14001908C
 * Callers:
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x140007390 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qL @ 0x14001908C
 * Reason: Hex-Rays returned no pseudocode for 0x14001908C
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014001908C: mov     r11, rsp
 * 000000014001908F: mov     [r11+8], rbx
 * 0000000140019093: mov     [r11+10h], rbp
 * 0000000140019097: push    rdi
 * 0000000140019098: sub     rsp, 50h
 * 000000014001909C: mov     rbx, rcx
 * 000000014001909F: mov     ebp, 40h ; '@'
 * 00000001400190A4: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001400190AB: lea     edi, [rbp-3Ch]
 * 00000001400190AE: mov     eax, [rcx+2Ch]
 * 00000001400190B1: test    dil, al
 * 00000001400190B4: jz      short loc_1400190FA
 * 00000001400190B6: cmp     [rcx+29h], dil
 * 00000001400190BA: jb      short loc_1400190FA
 * 00000001400190BC: and     qword ptr [r11-18h], 0
 * 00000001400190C1: lea     rdx, [r11+38h]
 * 00000001400190C5: mov     rax, cs:pfnWppTraceMessage
 * 00000001400190CC: lea     r8, WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids
 * 00000001400190D3: mov     rcx, [rcx+18h]
 * 00000001400190D7: mov     r9d, ebp
 * 00000001400190DA: mov     [r11-20h], rdi
 * 00000001400190DE: mov     [r11-28h], rdx
 * 00000001400190E2: lea     rdx, [r11+30h]
 * 00000001400190E6: mov     qword ptr [r11-30h], 8
 * 00000001400190EE: mov     [r11-38h], rdx
 * 00000001400190F2: lea     edx, [rbp-15h]
 * 00000001400190F5: call    _guard_dispatch_icall
 * 00000001400190FA: and     [rsp+58h+var_10], 0
 * 0000000140019100: lea     rax, [rsp+58h+arg_30]
 * 0000000140019108: mov     [rsp+58h+var_18], rdi
 * 000000014001910D: lea     r9, WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids
 * 0000000140019114: mov     [rsp+58h+var_20], rax
 * 0000000140019119: mov     r8d, 3
 * 000000014001911F: lea     rax, [rsp+58h+arg_28]
 * 0000000140019127: mov     [rsp+58h+var_28], 8
 * 0000000140019130: mov     [rsp+58h+var_30], rax
 * 0000000140019135: mov     edx, edi
 * 0000000140019137: mov     rcx, rbx
 * 000000014001913A: mov     [rsp+58h+var_38], bp
 * 000000014001913F: call    cs:__imp_WppAutoLogTrace
 * 0000000140019146: nop     dword ptr [rax+rax+00h]
 * 000000014001914B: mov     rbx, [rsp+58h+arg_0]
 * 0000000140019150: mov     rbp, [rsp+58h+arg_8]
 * 0000000140019155: add     rsp, 50h
 * 0000000140019159: pop     rdi
 * 000000014001915A: retn
 */

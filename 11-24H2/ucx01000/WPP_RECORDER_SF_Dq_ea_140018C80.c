/*
 * XREFs of WPP_RECORDER_SF_Dq @ 0x140018C80
 * Callers:
 *     RootHub_Pdo_EvtDeviceControlIrpPreprocessCallback @ 0x1400131D0 (RootHub_Pdo_EvtDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Dq @ 0x140018C80
 * Reason: Hex-Rays returned no pseudocode for 0x140018C80
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140018C80: mov     r11, rsp
 * 0000000140018C83: mov     [r11+8], rbx
 * 0000000140018C87: push    rbp
 * 0000000140018C88: sub     rsp, 50h
 * 0000000140018C8C: mov     rbx, rcx
 * 0000000140018C8F: mov     ebp, 3Ch ; '<'
 * 0000000140018C94: mov     rcx, cs:WPP_GLOBAL_Control
 * 0000000140018C9B: mov     eax, [rcx+2Ch]
 * 0000000140018C9E: test    al, 4
 * 0000000140018CA0: jz      short loc_140018CEA
 * 0000000140018CA2: cmp     byte ptr [rcx+29h], 5
 * 0000000140018CA6: jb      short loc_140018CEA
 * 0000000140018CA8: and     qword ptr [r11-18h], 0
 * 0000000140018CAD: lea     rdx, [r11+38h]
 * 0000000140018CB1: mov     rax, cs:pfnWppTraceMessage
 * 0000000140018CB8: lea     r8, WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids
 * 0000000140018CBF: mov     rcx, [rcx+18h]
 * 0000000140018CC3: mov     r9d, ebp
 * 0000000140018CC6: mov     qword ptr [r11-20h], 8
 * 0000000140018CCE: mov     [r11-28h], rdx
 * 0000000140018CD2: lea     rdx, [r11+30h]
 * 0000000140018CD6: mov     qword ptr [r11-30h], 4
 * 0000000140018CDE: mov     [r11-38h], rdx
 * 0000000140018CE2: lea     edx, [rbp-11h]
 * 0000000140018CE5: call    _guard_dispatch_icall
 * 0000000140018CEA: and     [rsp+58h+var_10], 0
 * 0000000140018CF0: lea     rax, [rsp+58h+arg_30]
 * 0000000140018CF8: mov     [rsp+58h+var_18], 8
 * 0000000140018D01: lea     r9, WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids
 * 0000000140018D08: mov     [rsp+58h+var_20], rax
 * 0000000140018D0D: mov     edx, 5
 * 0000000140018D12: lea     rax, [rsp+58h+arg_28]
 * 0000000140018D1A: mov     [rsp+58h+var_28], 4
 * 0000000140018D23: mov     [rsp+58h+var_30], rax
 * 0000000140018D28: mov     rcx, rbx
 * 0000000140018D2B: mov     [rsp+58h+var_38], bp
 * 0000000140018D30: lea     r8d, [rdx-2]
 * 0000000140018D34: call    cs:__imp_WppAutoLogTrace
 * 0000000140018D3B: nop     dword ptr [rax+rax+00h]
 * 0000000140018D40: mov     rbx, [rsp+58h+arg_0]
 * 0000000140018D45: add     rsp, 50h
 * 0000000140018D49: pop     rbp
 * 0000000140018D4A: retn
 */

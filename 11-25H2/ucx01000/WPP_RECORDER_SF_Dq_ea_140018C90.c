/*
 * XREFs of WPP_RECORDER_SF_Dq @ 0x140018C90
 * Callers:
 *     RootHub_Pdo_EvtDeviceControlIrpPreprocessCallback @ 0x1400131D0 (RootHub_Pdo_EvtDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Dq @ 0x140018C90
 * Reason: Hex-Rays returned no pseudocode for 0x140018C90
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140018C90: mov     r11, rsp
 * 0000000140018C93: mov     [r11+8], rbx
 * 0000000140018C97: push    rbp
 * 0000000140018C98: sub     rsp, 50h
 * 0000000140018C9C: mov     rbx, rcx
 * 0000000140018C9F: mov     ebp, 3Ch ; '<'
 * 0000000140018CA4: mov     rcx, cs:WPP_GLOBAL_Control
 * 0000000140018CAB: mov     eax, [rcx+2Ch]
 * 0000000140018CAE: test    al, 4
 * 0000000140018CB0: jz      short loc_140018CFA
 * 0000000140018CB2: cmp     byte ptr [rcx+29h], 5
 * 0000000140018CB6: jb      short loc_140018CFA
 * 0000000140018CB8: and     qword ptr [r11-18h], 0
 * 0000000140018CBD: lea     rdx, [r11+38h]
 * 0000000140018CC1: mov     rax, cs:pfnWppTraceMessage
 * 0000000140018CC8: lea     r8, WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids
 * 0000000140018CCF: mov     rcx, [rcx+18h]
 * 0000000140018CD3: mov     r9d, ebp
 * 0000000140018CD6: mov     qword ptr [r11-20h], 8
 * 0000000140018CDE: mov     [r11-28h], rdx
 * 0000000140018CE2: lea     rdx, [r11+30h]
 * 0000000140018CE6: mov     qword ptr [r11-30h], 4
 * 0000000140018CEE: mov     [r11-38h], rdx
 * 0000000140018CF2: lea     edx, [rbp-11h]
 * 0000000140018CF5: call    _guard_dispatch_icall
 * 0000000140018CFA: and     [rsp+58h+var_10], 0
 * 0000000140018D00: lea     rax, [rsp+58h+arg_30]
 * 0000000140018D08: mov     [rsp+58h+var_18], 8
 * 0000000140018D11: lea     r9, WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids
 * 0000000140018D18: mov     [rsp+58h+var_20], rax
 * 0000000140018D1D: mov     edx, 5
 * 0000000140018D22: lea     rax, [rsp+58h+arg_28]
 * 0000000140018D2A: mov     [rsp+58h+var_28], 4
 * 0000000140018D33: mov     [rsp+58h+var_30], rax
 * 0000000140018D38: mov     rcx, rbx
 * 0000000140018D3B: mov     [rsp+58h+var_38], bp
 * 0000000140018D40: lea     r8d, [rdx-2]
 * 0000000140018D44: call    cs:__imp_WppAutoLogTrace
 * 0000000140018D4B: nop     dword ptr [rax+rax+00h]
 * 0000000140018D50: mov     rbx, [rsp+58h+arg_0]
 * 0000000140018D55: add     rsp, 50h
 * 0000000140018D59: pop     rbp
 * 0000000140018D5A: retn
 */

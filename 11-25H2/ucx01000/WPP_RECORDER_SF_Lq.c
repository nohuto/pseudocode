/*
 * XREFs of WPP_RECORDER_SF_Lq @ 0x140014C24
 * Callers:
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1400024D0 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x140007390 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     RootHub_Pdo_IrpCompletion @ 0x1400175A0 (RootHub_Pdo_IrpCompletion.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Lq @ 0x140014C24
 * Reason: Hex-Rays returned no pseudocode for 0x140014C24
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140014C24: mov     r11, rsp
 * 0000000140014C27: mov     [r11+8], rbx
 * 0000000140014C2B: push    rdi
 * 0000000140014C2C: sub     rsp, 50h
 * 0000000140014C30: mov     rdi, rcx
 * 0000000140014C33: movzx   ebx, r9w
 * 0000000140014C37: mov     rcx, cs:WPP_GLOBAL_Control
 * 0000000140014C3E: mov     eax, [rcx+2Ch]
 * 0000000140014C41: test    al, 4
 * 0000000140014C43: jz      short loc_140014C8F
 * 0000000140014C45: cmp     byte ptr [rcx+29h], 5
 * 0000000140014C49: jb      short loc_140014C8F
 * 0000000140014C4B: and     qword ptr [r11-18h], 0
 * 0000000140014C50: lea     rdx, [r11+38h]
 * 0000000140014C54: mov     rax, cs:pfnWppTraceMessage
 * 0000000140014C5B: lea     r8, WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids
 * 0000000140014C62: mov     rcx, [rcx+18h]
 * 0000000140014C66: mov     r9d, ebx
 * 0000000140014C69: mov     qword ptr [r11-20h], 8
 * 0000000140014C71: mov     [r11-28h], rdx
 * 0000000140014C75: lea     rdx, [r11+30h]
 * 0000000140014C79: mov     qword ptr [r11-30h], 4
 * 0000000140014C81: mov     [r11-38h], rdx
 * 0000000140014C85: mov     edx, 2Bh ; '+'
 * 0000000140014C8A: call    _guard_dispatch_icall
 * 0000000140014C8F: and     [rsp+58h+var_10], 0
 * 0000000140014C95: lea     rax, [rsp+58h+arg_30]
 * 0000000140014C9D: mov     [rsp+58h+var_18], 8
 * 0000000140014CA6: lea     r9, WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids
 * 0000000140014CAD: mov     [rsp+58h+var_20], rax
 * 0000000140014CB2: mov     edx, 5
 * 0000000140014CB7: lea     rax, [rsp+58h+arg_28]
 * 0000000140014CBF: mov     [rsp+58h+var_28], 4
 * 0000000140014CC8: mov     [rsp+58h+var_30], rax
 * 0000000140014CCD: mov     rcx, rdi
 * 0000000140014CD0: mov     [rsp+58h+var_38], bx
 * 0000000140014CD5: lea     r8d, [rdx-2]
 * 0000000140014CD9: call    cs:__imp_WppAutoLogTrace
 * 0000000140014CE0: nop     dword ptr [rax+rax+00h]
 * 0000000140014CE5: mov     rbx, [rsp+58h+arg_0]
 * 0000000140014CEA: add     rsp, 50h
 * 0000000140014CEE: pop     rdi
 * 0000000140014CEF: retn
 */

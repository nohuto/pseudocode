/*
 * XREFs of WPP_RECORDER_SF_qL @ 0x14001907C
 * Callers:
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x140007390 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qL @ 0x14001907C
 * Reason: Hex-Rays returned no pseudocode for 0x14001907C
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014001907C: mov     r11, rsp
 * 000000014001907F: mov     [r11+8], rbx
 * 0000000140019083: mov     [r11+10h], rbp
 * 0000000140019087: push    rdi
 * 0000000140019088: sub     rsp, 50h
 * 000000014001908C: mov     rbx, rcx
 * 000000014001908F: mov     ebp, 40h ; '@'
 * 0000000140019094: mov     rcx, cs:WPP_GLOBAL_Control
 * 000000014001909B: lea     edi, [rbp-3Ch]
 * 000000014001909E: mov     eax, [rcx+2Ch]
 * 00000001400190A1: test    dil, al
 * 00000001400190A4: jz      short loc_1400190EA
 * 00000001400190A6: cmp     [rcx+29h], dil
 * 00000001400190AA: jb      short loc_1400190EA
 * 00000001400190AC: and     qword ptr [r11-18h], 0
 * 00000001400190B1: lea     rdx, [r11+38h]
 * 00000001400190B5: mov     rax, cs:pfnWppTraceMessage
 * 00000001400190BC: lea     r8, WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids
 * 00000001400190C3: mov     rcx, [rcx+18h]
 * 00000001400190C7: mov     r9d, ebp
 * 00000001400190CA: mov     [r11-20h], rdi
 * 00000001400190CE: mov     [r11-28h], rdx
 * 00000001400190D2: lea     rdx, [r11+30h]
 * 00000001400190D6: mov     qword ptr [r11-30h], 8
 * 00000001400190DE: mov     [r11-38h], rdx
 * 00000001400190E2: lea     edx, [rbp-15h]
 * 00000001400190E5: call    _guard_dispatch_icall
 * 00000001400190EA: and     [rsp+58h+var_10], 0
 * 00000001400190F0: lea     rax, [rsp+58h+arg_30]
 * 00000001400190F8: mov     [rsp+58h+var_18], rdi
 * 00000001400190FD: lea     r9, WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids
 * 0000000140019104: mov     [rsp+58h+var_20], rax
 * 0000000140019109: mov     r8d, 3
 * 000000014001910F: lea     rax, [rsp+58h+arg_28]
 * 0000000140019117: mov     [rsp+58h+var_28], 8
 * 0000000140019120: mov     [rsp+58h+var_30], rax
 * 0000000140019125: mov     edx, edi
 * 0000000140019127: mov     rcx, rbx
 * 000000014001912A: mov     [rsp+58h+var_38], bp
 * 000000014001912F: call    cs:__imp_WppAutoLogTrace
 * 0000000140019136: nop     dword ptr [rax+rax+00h]
 * 000000014001913B: mov     rbx, [rsp+58h+arg_0]
 * 0000000140019140: mov     rbp, [rsp+58h+arg_8]
 * 0000000140019145: add     rsp, 50h
 * 0000000140019149: pop     rdi
 * 000000014001914A: retn
 */

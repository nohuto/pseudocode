/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x14001A9A8
 * Callers:
 *     UsbDevice_RegisterCompositeDevice @ 0x140012E38 (UsbDevice_RegisterCompositeDevice.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qD @ 0x14001A9A8
 * Reason: Hex-Rays returned no pseudocode for 0x14001A9A8
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014001A9A8: mov     r11, rsp
 * 000000014001A9AB: mov     [r11+8], rbx
 * 000000014001A9AF: push    rbp
 * 000000014001A9B0: sub     rsp, 50h
 * 000000014001A9B4: mov     rbx, rcx
 * 000000014001A9B7: mov     ebp, 36h ; '6'
 * 000000014001A9BC: mov     rcx, cs:WPP_GLOBAL_Control
 * 000000014001A9C3: mov     eax, [rcx+2Ch]
 * 000000014001A9C6: test    al, 10h
 * 000000014001A9C8: jz      short loc_14001AA12
 * 000000014001A9CA: cmp     byte ptr [rcx+29h], 2
 * 000000014001A9CE: jb      short loc_14001AA12
 * 000000014001A9D0: and     qword ptr [r11-18h], 0
 * 000000014001A9D5: lea     rdx, [r11+38h]
 * 000000014001A9D9: mov     rax, cs:pfnWppTraceMessage
 * 000000014001A9E0: lea     r8, WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids
 * 000000014001A9E7: mov     rcx, [rcx+18h]
 * 000000014001A9EB: mov     r9d, ebp
 * 000000014001A9EE: mov     qword ptr [r11-20h], 4
 * 000000014001A9F6: mov     [r11-28h], rdx
 * 000000014001A9FA: lea     rdx, [r11+30h]
 * 000000014001A9FE: mov     qword ptr [r11-30h], 8
 * 000000014001AA06: mov     [r11-38h], rdx
 * 000000014001AA0A: lea     edx, [rbp-0Bh]
 * 000000014001AA0D: call    _guard_dispatch_icall
 * 000000014001AA12: and     [rsp+58h+var_10], 0
 * 000000014001AA18: lea     rax, [rsp+58h+arg_30]
 * 000000014001AA20: mov     [rsp+58h+var_18], 4
 * 000000014001AA29: lea     r9, WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids
 * 000000014001AA30: mov     [rsp+58h+var_20], rax
 * 000000014001AA35: mov     edx, 2
 * 000000014001AA3A: lea     rax, [rsp+58h+arg_28]
 * 000000014001AA42: mov     [rsp+58h+var_28], 8
 * 000000014001AA4B: mov     [rsp+58h+var_30], rax
 * 000000014001AA50: mov     rcx, rbx
 * 000000014001AA53: mov     [rsp+58h+var_38], bp
 * 000000014001AA58: lea     r8d, [rdx+3]
 * 000000014001AA5C: call    cs:__imp_WppAutoLogTrace
 * 000000014001AA63: nop     dword ptr [rax+rax+00h]
 * 000000014001AA68: mov     rbx, [rsp+58h+arg_0]
 * 000000014001AA6D: add     rsp, 50h
 * 000000014001AA71: pop     rbp
 * 000000014001AA72: retn
 */

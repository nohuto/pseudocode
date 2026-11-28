/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x14001A9B8
 * Callers:
 *     UsbDevice_RegisterCompositeDevice @ 0x140012E38 (UsbDevice_RegisterCompositeDevice.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qD @ 0x14001A9B8
 * Reason: Hex-Rays returned no pseudocode for 0x14001A9B8
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014001A9B8: mov     r11, rsp
 * 000000014001A9BB: mov     [r11+8], rbx
 * 000000014001A9BF: push    rbp
 * 000000014001A9C0: sub     rsp, 50h
 * 000000014001A9C4: mov     rbx, rcx
 * 000000014001A9C7: mov     ebp, 36h ; '6'
 * 000000014001A9CC: mov     rcx, cs:WPP_GLOBAL_Control
 * 000000014001A9D3: mov     eax, [rcx+2Ch]
 * 000000014001A9D6: test    al, 10h
 * 000000014001A9D8: jz      short loc_14001AA22
 * 000000014001A9DA: cmp     byte ptr [rcx+29h], 2
 * 000000014001A9DE: jb      short loc_14001AA22
 * 000000014001A9E0: and     qword ptr [r11-18h], 0
 * 000000014001A9E5: lea     rdx, [r11+38h]
 * 000000014001A9E9: mov     rax, cs:pfnWppTraceMessage
 * 000000014001A9F0: lea     r8, WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids
 * 000000014001A9F7: mov     rcx, [rcx+18h]
 * 000000014001A9FB: mov     r9d, ebp
 * 000000014001A9FE: mov     qword ptr [r11-20h], 4
 * 000000014001AA06: mov     [r11-28h], rdx
 * 000000014001AA0A: lea     rdx, [r11+30h]
 * 000000014001AA0E: mov     qword ptr [r11-30h], 8
 * 000000014001AA16: mov     [r11-38h], rdx
 * 000000014001AA1A: lea     edx, [rbp-0Bh]
 * 000000014001AA1D: call    _guard_dispatch_icall
 * 000000014001AA22: and     [rsp+58h+var_10], 0
 * 000000014001AA28: lea     rax, [rsp+58h+arg_30]
 * 000000014001AA30: mov     [rsp+58h+var_18], 4
 * 000000014001AA39: lea     r9, WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids
 * 000000014001AA40: mov     [rsp+58h+var_20], rax
 * 000000014001AA45: mov     edx, 2
 * 000000014001AA4A: lea     rax, [rsp+58h+arg_28]
 * 000000014001AA52: mov     [rsp+58h+var_28], 8
 * 000000014001AA5B: mov     [rsp+58h+var_30], rax
 * 000000014001AA60: mov     rcx, rbx
 * 000000014001AA63: mov     [rsp+58h+var_38], bp
 * 000000014001AA68: lea     r8d, [rdx+3]
 * 000000014001AA6C: call    cs:__imp_WppAutoLogTrace
 * 000000014001AA73: nop     dword ptr [rax+rax+00h]
 * 000000014001AA78: mov     rbx, [rsp+58h+arg_0]
 * 000000014001AA7D: add     rsp, 50h
 * 000000014001AA81: pop     rbp
 * 000000014001AA82: retn
 */

/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qc @ 0x18002659C
 * Callers:
 *     HidFdoUpdateIdleEnabledInWmi @ 0x18001DF90 (HidFdoUpdateIdleEnabledInWmi.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_qc @ 0x18002659C
 * Reason: Hex-Rays returned no pseudocode for 0x18002659C
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018002659C: mov     r11, rsp
 * 000000018002659F: mov     [r11+8], rbx
 * 00000001800265A3: mov     [r11+10h], rdi
 * 00000001800265A7: push    r14
 * 00000001800265A9: sub     rsp, 50h
 * 00000001800265AD: mov     rdi, r9
 * 00000001800265B0: mov     bl, r8b
 * 00000001800265B3: mov     r14d, 26h ; '&'
 * 00000001800265B9: test    dl, dl
 * 00000001800265BB: jz      short loc_1800265FC
 * 00000001800265BD: and     qword ptr [r11-18h], 0
 * 00000001800265C2: lea     rdx, [r11+50h]
 * 00000001800265C6: mov     rax, cs:pfnWppTraceMessage
 * 00000001800265CD: lea     r8, WPP_59970619acea33094c1b124a08a104bc_Traceguids
 * 00000001800265D4: mov     qword ptr [r11-20h], 1
 * 00000001800265DC: mov     r9d, r14d
 * 00000001800265DF: mov     [r11-28h], rdx
 * 00000001800265E3: lea     rdx, [r11+48h]
 * 00000001800265E7: mov     qword ptr [r11-30h], 8
 * 00000001800265EF: mov     [r11-38h], rdx
 * 00000001800265F3: lea     edx, [r14+5]
 * 00000001800265F7: call    _guard_dispatch_icall
 * 00000001800265FC: test    bl, bl
 * 00000001800265FE: jz      short loc_180026657
 * 0000000180026600: and     [rsp+58h+var_10], 0
 * 0000000180026606: lea     rax, [rsp+58h+arg_48]
 * 000000018002660E: mov     [rsp+58h+var_18], 1
 * 0000000180026617: lea     r9, WPP_59970619acea33094c1b124a08a104bc_Traceguids
 * 000000018002661E: mov     [rsp+58h+var_20], rax
 * 0000000180026623: mov     edx, 4
 * 0000000180026628: lea     rax, [rsp+58h+arg_40]
 * 0000000180026630: mov     [rsp+58h+var_28], 8
 * 0000000180026639: mov     [rsp+58h+var_30], rax
 * 000000018002663E: mov     rcx, rdi
 * 0000000180026641: mov     [rsp+58h+var_38], r14w
 * 0000000180026647: lea     r8d, [rdx+5]
 * 000000018002664B: call    cs:__imp_WppAutoLogTrace
 * 0000000180026652: nop     dword ptr [rax+rax+00h]
 * 0000000180026657: mov     rbx, [rsp+58h+arg_0]
 * 000000018002665C: mov     rdi, [rsp+58h+arg_8]
 * 0000000180026661: add     rsp, 50h
 * 0000000180026665: pop     r14
 * 0000000180026667: retn
 */

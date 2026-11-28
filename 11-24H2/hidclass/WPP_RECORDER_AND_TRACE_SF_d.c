/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_d @ 0x18001FF94
 * Callers:
 *     HidpRegisterSleepstudyBlockerReason @ 0x180015C48 (HidpRegisterSleepstudyBlockerReason.c)
 *     HidpWppRundown @ 0x180023020 (HidpWppRundown.c)
 *     HidRegisterMinidriver @ 0x1800389D0 (HidRegisterMinidriver.c)
 *     HidpAddDevice @ 0x18003A990 (HidpAddDevice.c)
 *     HidpGetFastResumeDisableState @ 0x180043074 (HidpGetFastResumeDisableState.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_d @ 0x18001FF94
 * Reason: Hex-Rays returned no pseudocode for 0x18001FF94
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018001FF94: mov     r11, rsp
 * 000000018001FF97: mov     [r11+8], rbx
 * 000000018001FF9B: mov     [r11+10h], rsi
 * 000000018001FF9F: push    rdi
 * 000000018001FFA0: sub     rsp, 40h
 * 000000018001FFA4: movzx   ebx, [rsp+48h+arg_30]
 * 000000018001FFAC: mov     rsi, r9
 * 000000018001FFAF: mov     dil, r8b
 * 000000018001FFB2: test    dl, dl
 * 000000018001FFB4: jz      short loc_18001FFE7
 * 000000018001FFB6: and     qword ptr [r11-18h], 0
 * 000000018001FFBB: lea     rdx, [r11+48h]
 * 000000018001FFBF: mov     rax, cs:pfnWppTraceMessage
 * 000000018001FFC6: mov     r9d, ebx
 * 000000018001FFC9: mov     r8, [rsp+48h+arg_38]
 * 000000018001FFD1: mov     qword ptr [r11-20h], 4
 * 000000018001FFD9: mov     [r11-28h], rdx
 * 000000018001FFDD: mov     edx, 2Bh ; '+'
 * 000000018001FFE2: call    _guard_dispatch_icall
 * 000000018001FFE7: test    dil, dil
 * 000000018001FFEA: jz      short loc_18002002E
 * 000000018001FFEC: and     [rsp+48h+var_10], 0
 * 000000018001FFF2: lea     rax, [rsp+48h+arg_40]
 * 000000018001FFFA: mov     r9, [rsp+48h+arg_38]
 * 0000000180020002: mov     rcx, rsi
 * 0000000180020005: mov     r8d, [rsp+48h+arg_28]
 * 000000018002000A: movzx   edx, [rsp+48h+arg_20]
 * 000000018002000F: mov     [rsp+48h+var_18], 4
 * 0000000180020018: mov     [rsp+48h+var_20], rax
 * 000000018002001D: mov     [rsp+48h+var_28], bx
 * 0000000180020022: call    cs:__imp_WppAutoLogTrace
 * 0000000180020029: nop     dword ptr [rax+rax+00h]
 * 000000018002002E: mov     rbx, [rsp+48h+arg_0]
 * 0000000180020033: mov     rsi, [rsp+48h+arg_8]
 * 0000000180020038: add     rsp, 40h
 * 000000018002003C: pop     rdi
 * 000000018002003D: retn
 */

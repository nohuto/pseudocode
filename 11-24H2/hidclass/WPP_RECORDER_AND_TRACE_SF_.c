/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_ @ 0x1800236D0
 * Callers:
 *     HidpWppDumpFdo @ 0x18001031C (HidpWppDumpFdo.c)
 *     HidpWppRundown @ 0x180023020 (HidpWppRundown.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_ @ 0x1800236D0
 * Reason: Hex-Rays returned no pseudocode for 0x1800236D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001800236D0: mov     [rsp+arg_0], rbx
 * 00000001800236D5: mov     [rsp+arg_8], rsi
 * 00000001800236DA: push    rdi
 * 00000001800236DB: sub     rsp, 30h
 * 00000001800236DF: movzx   ebx, [rsp+38h+arg_30]
 * 00000001800236E4: mov     rsi, r9
 * 00000001800236E7: mov     dil, r8b
 * 00000001800236EA: test    dl, dl
 * 00000001800236EC: jz      short loc_18002370F
 * 00000001800236EE: mov     rax, cs:pfnWppTraceMessage
 * 00000001800236F5: lea     r8, WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids
 * 00000001800236FC: and     [rsp+38h+var_18], 0
 * 0000000180023702: mov     r9d, ebx
 * 0000000180023705: mov     edx, 2Bh ; '+'
 * 000000018002370A: call    _guard_dispatch_icall
 * 000000018002370F: test    dil, dil
 * 0000000180023712: jz      short loc_18002373F
 * 0000000180023714: and     [rsp+38h+var_10], 0
 * 000000018002371A: lea     r9, WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids
 * 0000000180023721: mov     r8d, [rsp+38h+arg_28]
 * 0000000180023726: mov     edx, 4
 * 000000018002372B: mov     rcx, rsi
 * 000000018002372E: mov     word ptr [rsp+38h+var_18], bx
 * 0000000180023733: call    cs:__imp_WppAutoLogTrace
 * 000000018002373A: nop     dword ptr [rax+rax+00h]
 * 000000018002373F: mov     rbx, [rsp+38h+arg_0]
 * 0000000180023744: mov     rsi, [rsp+38h+arg_8]
 * 0000000180023749: add     rsp, 30h
 * 000000018002374D: pop     rdi
 * 000000018002374E: retn
 */

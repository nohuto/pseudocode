/*
 * XREFs of WPP_RECORDER_SF_I @ 0x140018FD8
 * Callers:
 *     PciBus_PoFxDripsWatchdogCallback @ 0x14001EBE0 (PciBus_PoFxDripsWatchdogCallback.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_I @ 0x140018FD8
 * Reason: Hex-Rays returned no pseudocode for 0x140018FD8
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140018FD8: mov     [rsp+arg_0], rbx
 * 0000000140018FDD: push    rsi
 * 0000000140018FDE: sub     rsp, 40h
 * 0000000140018FE2: mov     rbx, rcx
 * 0000000140018FE5: mov     esi, 29h ; ')'
 * 0000000140018FEA: mov     rcx, cs:WPP_GLOBAL_Control
 * 0000000140018FF1: mov     eax, [rcx+2Ch]
 * 0000000140018FF4: test    al, 2
 * 0000000140018FF6: jnz     short loc_140019041
 * 0000000140018FF8: and     [rsp+48h+var_10], 0
 * 0000000140018FFE: lea     rax, [rsp+48h+arg_28]
 * 0000000140019003: mov     edx, 4
 * 0000000140019008: mov     [rsp+48h+var_18], 8
 * 0000000140019011: mov     [rsp+48h+var_20], rax
 * 0000000140019016: lea     r9, WPP_be62dbed357531f0c29deb9297677ccc_Traceguids
 * 000000014001901D: mov     rcx, rbx
 * 0000000140019020: mov     word ptr [rsp+48h+var_28], si
 * 0000000140019025: lea     r8d, [rdx-2]
 * 0000000140019029: call    cs:__imp_WppAutoLogTrace
 * 0000000140019030: nop     dword ptr [rax+rax+00h]
 * 0000000140019035: mov     rbx, [rsp+48h+arg_0]
 * 000000014001903A: add     rsp, 40h
 * 000000014001903E: pop     rsi
 * 000000014001903F: retn
 * 0000000140019041: cmp     byte ptr [rcx+29h], 4
 * 0000000140019045: jb      short loc_140018FF8
 * 0000000140019047: and     [rsp+48h+var_18], 0
 * 000000014001904D: lea     rdx, [rsp+48h+arg_28]
 * 0000000140019052: mov     rax, cs:pfnWppTraceMessage
 * 0000000140019059: lea     r8, WPP_be62dbed357531f0c29deb9297677ccc_Traceguids
 * 0000000140019060: mov     rcx, [rcx+18h]
 * 0000000140019064: mov     r9d, esi
 * 0000000140019067: mov     [rsp+48h+var_20], 8
 * 0000000140019070: mov     [rsp+48h+var_28], rdx
 * 0000000140019075: mov     edx, 2Bh ; '+'
 * 000000014001907A: call    _guard_dispatch_icall
 * 000000014001907F: jmp     loc_140018FF8
 */

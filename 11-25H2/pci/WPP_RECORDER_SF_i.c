/*
 * XREFs of WPP_RECORDER_SF_i @ 0x1400134A4
 * Callers:
 *     PciBus_PoFxIdle @ 0x140013410 (PciBus_PoFxIdle.c)
 *     PciBus_PoFxActive @ 0x14001EA50 (PciBus_PoFxActive.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_i @ 0x1400134A4
 * Reason: Hex-Rays returned no pseudocode for 0x1400134A4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001400134A4: mov     [rsp+arg_0], rbx
 * 00000001400134A9: push    rdi
 * 00000001400134AA: sub     rsp, 40h
 * 00000001400134AE: mov     rdi, rcx
 * 00000001400134B1: movzx   ebx, r9w
 * 00000001400134B5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001400134BC: mov     eax, [rcx+2Ch]
 * 00000001400134BF: test    al, 10h
 * 00000001400134C1: jnz     short loc_14001350C
 * 00000001400134C3: and     [rsp+48h+var_10], 0
 * 00000001400134C9: lea     rax, [rsp+48h+arg_28]
 * 00000001400134CE: mov     edx, 4
 * 00000001400134D3: mov     [rsp+48h+var_18], 8
 * 00000001400134DC: mov     [rsp+48h+var_20], rax
 * 00000001400134E1: lea     r9, WPP_be62dbed357531f0c29deb9297677ccc_Traceguids
 * 00000001400134E8: mov     rcx, rdi
 * 00000001400134EB: mov     word ptr [rsp+48h+var_28], bx
 * 00000001400134F0: lea     r8d, [rdx+1]
 * 00000001400134F4: call    cs:__imp_WppAutoLogTrace
 * 00000001400134FB: nop     dword ptr [rax+rax+00h]
 * 0000000140013500: mov     rbx, [rsp+48h+arg_0]
 * 0000000140013505: add     rsp, 40h
 * 0000000140013509: pop     rdi
 * 000000014001350A: retn
 * 000000014001350C: cmp     byte ptr [rcx+29h], 4
 * 0000000140013510: jb      short loc_1400134C3
 * 0000000140013512: and     [rsp+48h+var_18], 0
 * 0000000140013518: lea     rdx, [rsp+48h+arg_28]
 * 000000014001351D: mov     rax, cs:pfnWppTraceMessage
 * 0000000140013524: lea     r8, WPP_be62dbed357531f0c29deb9297677ccc_Traceguids
 * 000000014001352B: mov     rcx, [rcx+18h]
 * 000000014001352F: mov     r9d, ebx
 * 0000000140013532: mov     [rsp+48h+var_20], 8
 * 000000014001353B: mov     [rsp+48h+var_28], rdx
 * 0000000140013540: mov     edx, 2Bh ; '+'
 * 0000000140013545: call    _guard_dispatch_icall
 * 000000014001354A: jmp     loc_1400134C3
 */

/*
 * XREFs of WPP_RECORDER_SF_L @ 0x140014A84
 * Callers:
 *     RootPmeEventDispatcherWorker @ 0x140020140 (RootPmeEventDispatcherWorker.c)
 *     PciBus_QueryDeviceRelations @ 0x14006C540 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_L @ 0x140014A84
 * Reason: Hex-Rays returned no pseudocode for 0x140014A84
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140014A84: mov     rax, rsp
 * 0000000140014A87: mov     [rax+8], rbx
 * 0000000140014A8B: mov     [rax+10h], rbp
 * 0000000140014A8F: mov     [rax+18h], rsi
 * 0000000140014A93: mov     [rax+20h], rdi
 * 0000000140014A97: push    r14
 * 0000000140014A99: sub     rsp, 40h
 * 0000000140014A9D: mov     ebp, r8d
 * 0000000140014AA0: mov     r14, rcx
 * 0000000140014AA3: mov     ebx, r8d
 * 0000000140014AA6: shr     rbx, 10h
 * 0000000140014AAA: movzx   esi, r9w
 * 0000000140014AAE: lea     r11d, [rbp-1]
 * 0000000140014AB2: movzx   edi, dl
 * 0000000140014AB5: mov     r10d, r11d
 * 0000000140014AB8: and     r11d, 1Fh
 * 0000000140014ABC: shr     r10, 5
 * 0000000140014AC0: lea     rax, [rbx+rbx*4]
 * 0000000140014AC4: and     r10d, 7FFh
 * 0000000140014ACB: lea     rax, [r10+rax*4]
 * 0000000140014ACF: mov     r10, cs:WPP_GLOBAL_Control
 * 0000000140014AD6: mov     eax, [r10+rax*4+2Ch]
 * 0000000140014ADB: bt      eax, r11d
 * 0000000140014ADF: jb      short loc_140014B34
 * 0000000140014AE1: and     [rsp+48h+var_10], 0
 * 0000000140014AE7: lea     rax, [rsp+48h+arg_28]
 * 0000000140014AEC: mov     r9, [rsp+48h+arg_20]
 * 0000000140014AF1: mov     r8d, ebp
 * 0000000140014AF4: mov     [rsp+48h+var_18], 4
 * 0000000140014AFD: mov     edx, edi
 * 0000000140014AFF: mov     [rsp+48h+var_20], rax
 * 0000000140014B04: mov     rcx, r14
 * 0000000140014B07: mov     word ptr [rsp+48h+var_28], si
 * 0000000140014B0C: call    cs:__imp_WppAutoLogTrace
 * 0000000140014B13: nop     dword ptr [rax+rax+00h]
 * 0000000140014B18: mov     rbx, [rsp+48h+arg_0]
 * 0000000140014B1D: mov     rbp, [rsp+48h+arg_8]
 * 0000000140014B22: mov     rsi, [rsp+48h+arg_10]
 * 0000000140014B27: mov     rdi, [rsp+48h+arg_18]
 * 0000000140014B2C: add     rsp, 40h
 * 0000000140014B30: pop     r14
 * 0000000140014B32: retn
 * 0000000140014B34: lea     rcx, [rbx+rbx*4]
 * 0000000140014B38: add     rcx, rcx
 * 0000000140014B3B: cmp     [r10+rcx*8+29h], dil
 * 0000000140014B40: jb      short loc_140014AE1
 * 0000000140014B42: and     [rsp+48h+var_18], 0
 * 0000000140014B48: lea     rdx, [rsp+48h+arg_28]
 * 0000000140014B4D: mov     rax, cs:pfnWppTraceMessage
 * 0000000140014B54: mov     r9d, esi
 * 0000000140014B57: mov     r8, [rsp+48h+arg_20]
 * 0000000140014B5C: mov     rcx, [r10+rcx*8+18h]
 * 0000000140014B61: mov     [rsp+48h+var_20], 4
 * 0000000140014B6A: mov     [rsp+48h+var_28], rdx
 * 0000000140014B6F: mov     edx, 2Bh ; '+'
 * 0000000140014B74: call    _guard_dispatch_icall
 * 0000000140014B79: jmp     loc_140014AE1
 */

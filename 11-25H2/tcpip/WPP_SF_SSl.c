/*
 * XREFs of WPP_SF_SSl @ 0x140173A34
 * Callers:
 *     EQoSpRegistryQueryRoutineV2 @ 0x14025BE10 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SSl @ 0x140173A34
 * Reason: Hex-Rays returned no pseudocode for 0x140173A34
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140173A34: mov     [rsp+arg_0], rbx
 * 0000000140173A39: push    rdi
 * 0000000140173A3A: sub     rsp, 60h
 * 0000000140173A3E: mov     r10, [rsp+68h+arg_20]
 * 0000000140173A46: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140173A4A: xor     ebx, ebx
 * 0000000140173A4C: mov     r11d, 0Ah
 * 0000000140173A52: test    r10, r10
 * 0000000140173A55: jz      short loc_140173A6E
 * 0000000140173A57: mov     r8, rax
 * 0000000140173A5A: inc     r8
 * 0000000140173A5D: cmp     [r10+r8*2], bx
 * 0000000140173A62: jnz     short loc_140173A5A
 * 0000000140173A64: lea     r8, ds:2[r8*2]
 * 0000000140173A6C: jmp     short loc_140173A71
 * 0000000140173A6E: mov     r8, r11
 * 0000000140173A71: test    r10, r10
 * 0000000140173A74: lea     rdi, aNull_0; "NULL"
 * 0000000140173A7B: cmovz   r10, rdi
 * 0000000140173A7F: test    r9, r9
 * 0000000140173A82: jz      short loc_140173A99
 * 0000000140173A84: inc     rax
 * 0000000140173A87: cmp     [r9+rax*2], bx
 * 0000000140173A8C: jnz     short loc_140173A84
 * 0000000140173A8E: lea     r11, ds:2[rax*2]
 * 0000000140173A96: test    r9, r9
 * 0000000140173A99: mov     rax, cs:pfnWppTraceMessage
 * 0000000140173AA0: cmovz   r9, rdi
 * 0000000140173AA4: mov     [rsp+68h+var_18], rbx
 * 0000000140173AA9: lea     rbx, [rsp+68h+arg_28]
 * 0000000140173AB1: mov     [rsp+68h+var_20], 4
 * 0000000140173ABA: mov     [rsp+68h+var_28], rbx
 * 0000000140173ABF: mov     [rsp+68h+var_30], r8
 * 0000000140173AC4: lea     r8, WPP_ba2bfe3175683ae9ee61295e499a65d8_Traceguids
 * 0000000140173ACB: mov     [rsp+68h+var_38], r10
 * 0000000140173AD0: mov     [rsp+68h+var_40], r11
 * 0000000140173AD5: mov     [rsp+68h+var_48], r9
 * 0000000140173ADA: movzx   r9d, dx
 * 0000000140173ADE: mov     edx, 2Bh ; '+'
 * 0000000140173AE3: call    _guard_dispatch_icall
 * 0000000140173AE8: mov     rbx, [rsp+68h+arg_0]
 * 0000000140173AED: add     rsp, 60h
 * 0000000140173AF1: pop     rdi
 * 0000000140173AF2: retn
 */

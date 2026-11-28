/*
 * XREFs of WPP_SF_SSl @ 0x140173C44
 * Callers:
 *     EQoSpRegistryQueryRoutineV2 @ 0x14025BE10 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SSl @ 0x140173C44
 * Reason: Hex-Rays returned no pseudocode for 0x140173C44
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140173C44: mov     [rsp+arg_0], rbx
 * 0000000140173C49: push    rdi
 * 0000000140173C4A: sub     rsp, 60h
 * 0000000140173C4E: mov     r10, [rsp+68h+arg_20]
 * 0000000140173C56: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140173C5A: xor     ebx, ebx
 * 0000000140173C5C: mov     r11d, 0Ah
 * 0000000140173C62: test    r10, r10
 * 0000000140173C65: jz      short loc_140173C7E
 * 0000000140173C67: mov     r8, rax
 * 0000000140173C6A: inc     r8
 * 0000000140173C6D: cmp     [r10+r8*2], bx
 * 0000000140173C72: jnz     short loc_140173C6A
 * 0000000140173C74: lea     r8, ds:2[r8*2]
 * 0000000140173C7C: jmp     short loc_140173C81
 * 0000000140173C7E: mov     r8, r11
 * 0000000140173C81: test    r10, r10
 * 0000000140173C84: lea     rdi, aNull_0; "NULL"
 * 0000000140173C8B: cmovz   r10, rdi
 * 0000000140173C8F: test    r9, r9
 * 0000000140173C92: jz      short loc_140173CA9
 * 0000000140173C94: inc     rax
 * 0000000140173C97: cmp     [r9+rax*2], bx
 * 0000000140173C9C: jnz     short loc_140173C94
 * 0000000140173C9E: lea     r11, ds:2[rax*2]
 * 0000000140173CA6: test    r9, r9
 * 0000000140173CA9: mov     rax, cs:pfnWppTraceMessage
 * 0000000140173CB0: cmovz   r9, rdi
 * 0000000140173CB4: mov     [rsp+68h+var_18], rbx
 * 0000000140173CB9: lea     rbx, [rsp+68h+arg_28]
 * 0000000140173CC1: mov     [rsp+68h+var_20], 4
 * 0000000140173CCA: mov     [rsp+68h+var_28], rbx
 * 0000000140173CCF: mov     [rsp+68h+var_30], r8
 * 0000000140173CD4: lea     r8, WPP_ba2bfe3175683ae9ee61295e499a65d8_Traceguids
 * 0000000140173CDB: mov     [rsp+68h+var_38], r10
 * 0000000140173CE0: mov     [rsp+68h+var_40], r11
 * 0000000140173CE5: mov     [rsp+68h+var_48], r9
 * 0000000140173CEA: movzx   r9d, dx
 * 0000000140173CEE: mov     edx, 2Bh ; '+'
 * 0000000140173CF3: call    _guard_dispatch_icall
 * 0000000140173CF8: mov     rbx, [rsp+68h+arg_0]
 * 0000000140173CFD: add     rsp, 60h
 * 0000000140173D01: pop     rdi
 * 0000000140173D02: retn
 */

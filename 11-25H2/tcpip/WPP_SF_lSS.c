/*
 * XREFs of WPP_SF_lSS @ 0x140173C3C
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x14025B62C (EQoSpProcessOnePolicy.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_lSS @ 0x140173C3C
 * Reason: Hex-Rays returned no pseudocode for 0x140173C3C
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140173C3C: mov     [rsp+arg_18], r9d
 * 0000000140173C41: push    rbx
 * 0000000140173C42: sub     rsp, 60h
 * 0000000140173C46: mov     r8, [rsp+68h+arg_28]
 * 0000000140173C4E: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140173C52: mov     r9, [rsp+68h+arg_20]
 * 0000000140173C5A: xor     ebx, ebx
 * 0000000140173C5C: mov     r10d, 0Ah
 * 0000000140173C62: test    r8, r8
 * 0000000140173C65: jz      short loc_140173C7E
 * 0000000140173C67: mov     rdx, rax
 * 0000000140173C6A: inc     rdx
 * 0000000140173C6D: cmp     [r8+rdx*2], bx
 * 0000000140173C72: jnz     short loc_140173C6A
 * 0000000140173C74: lea     rdx, ds:2[rdx*2]
 * 0000000140173C7C: jmp     short loc_140173C81
 * 0000000140173C7E: mov     rdx, r10
 * 0000000140173C81: test    r8, r8
 * 0000000140173C84: lea     r11, aNull_0; "NULL"
 * 0000000140173C8B: cmovz   r8, r11
 * 0000000140173C8F: test    r9, r9
 * 0000000140173C92: jz      short loc_140173CA9
 * 0000000140173C94: inc     rax
 * 0000000140173C97: cmp     [r9+rax*2], bx
 * 0000000140173C9C: jnz     short loc_140173C94
 * 0000000140173C9E: lea     r10, ds:2[rax*2]
 * 0000000140173CA6: test    r9, r9
 * 0000000140173CA9: mov     rax, cs:pfnWppTraceMessage
 * 0000000140173CB0: cmovz   r9, r11
 * 0000000140173CB4: mov     [rsp+68h+var_18], rbx
 * 0000000140173CB9: mov     r11d, 48h ; 'H'
 * 0000000140173CBF: mov     [rsp+68h+var_20], rdx
 * 0000000140173CC4: lea     rdx, [rsp+68h+arg_18]
 * 0000000140173CCC: mov     [rsp+68h+var_28], r8
 * 0000000140173CD1: lea     r8, WPP_ba2bfe3175683ae9ee61295e499a65d8_Traceguids
 * 0000000140173CD8: mov     [rsp+68h+var_30], r10
 * 0000000140173CDD: mov     [rsp+68h+var_38], r9
 * 0000000140173CE2: mov     r9d, r11d
 * 0000000140173CE5: mov     [rsp+68h+var_40], 4
 * 0000000140173CEE: mov     [rsp+68h+var_48], rdx
 * 0000000140173CF3: lea     edx, [r11-1Dh]
 * 0000000140173CF7: call    _guard_dispatch_icall
 * 0000000140173CFC: add     rsp, 60h
 * 0000000140173D00: pop     rbx
 * 0000000140173D01: retn
 */

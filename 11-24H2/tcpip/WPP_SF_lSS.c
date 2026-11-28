/*
 * XREFs of WPP_SF_lSS @ 0x140173E4C
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x14025B62C (EQoSpProcessOnePolicy.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_lSS @ 0x140173E4C
 * Reason: Hex-Rays returned no pseudocode for 0x140173E4C
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140173E4C: mov     [rsp+arg_18], r9d
 * 0000000140173E51: push    rbx
 * 0000000140173E52: sub     rsp, 60h
 * 0000000140173E56: mov     r8, [rsp+68h+arg_28]
 * 0000000140173E5E: or      rax, 0FFFFFFFFFFFFFFFFh
 * 0000000140173E62: mov     r9, [rsp+68h+arg_20]
 * 0000000140173E6A: xor     ebx, ebx
 * 0000000140173E6C: mov     r10d, 0Ah
 * 0000000140173E72: test    r8, r8
 * 0000000140173E75: jz      short loc_140173E8E
 * 0000000140173E77: mov     rdx, rax
 * 0000000140173E7A: inc     rdx
 * 0000000140173E7D: cmp     [r8+rdx*2], bx
 * 0000000140173E82: jnz     short loc_140173E7A
 * 0000000140173E84: lea     rdx, ds:2[rdx*2]
 * 0000000140173E8C: jmp     short loc_140173E91
 * 0000000140173E8E: mov     rdx, r10
 * 0000000140173E91: test    r8, r8
 * 0000000140173E94: lea     r11, aNull_0; "NULL"
 * 0000000140173E9B: cmovz   r8, r11
 * 0000000140173E9F: test    r9, r9
 * 0000000140173EA2: jz      short loc_140173EB9
 * 0000000140173EA4: inc     rax
 * 0000000140173EA7: cmp     [r9+rax*2], bx
 * 0000000140173EAC: jnz     short loc_140173EA4
 * 0000000140173EAE: lea     r10, ds:2[rax*2]
 * 0000000140173EB6: test    r9, r9
 * 0000000140173EB9: mov     rax, cs:pfnWppTraceMessage
 * 0000000140173EC0: cmovz   r9, r11
 * 0000000140173EC4: mov     [rsp+68h+var_18], rbx
 * 0000000140173EC9: mov     r11d, 48h ; 'H'
 * 0000000140173ECF: mov     [rsp+68h+var_20], rdx
 * 0000000140173ED4: lea     rdx, [rsp+68h+arg_18]
 * 0000000140173EDC: mov     [rsp+68h+var_28], r8
 * 0000000140173EE1: lea     r8, WPP_ba2bfe3175683ae9ee61295e499a65d8_Traceguids
 * 0000000140173EE8: mov     [rsp+68h+var_30], r10
 * 0000000140173EED: mov     [rsp+68h+var_38], r9
 * 0000000140173EF2: mov     r9d, r11d
 * 0000000140173EF5: mov     [rsp+68h+var_40], 4
 * 0000000140173EFE: mov     [rsp+68h+var_48], rdx
 * 0000000140173F03: lea     edx, [r11-1Dh]
 * 0000000140173F07: call    _guard_dispatch_icall
 * 0000000140173F0C: add     rsp, 60h
 * 0000000140173F10: pop     rbx
 * 0000000140173F11: retn
 */

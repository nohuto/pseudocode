/*
 * XREFs of WPP_SF_ssi @ 0x14018A6E4
 * Callers:
 *     IPSecTraceTokens @ 0x140266970 (IPSecTraceTokens.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_ssi @ 0x14018A6E4
 * Reason: Hex-Rays returned no pseudocode for 0x14018A6E4
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014018A6E4: push    rbx
 * 000000014018A6E6: sub     rsp, 60h
 * 000000014018A6EA: mov     r10, [rsp+68h+arg_20]
 * 000000014018A6F2: or      rdx, 0FFFFFFFFFFFFFFFFh
 * 000000014018A6F6: xor     r11d, r11d
 * 000000014018A6F9: mov     eax, 5
 * 000000014018A6FE: test    r10, r10
 * 000000014018A701: jz      short loc_14018A714
 * 000000014018A703: mov     r8, rdx
 * 000000014018A706: inc     r8
 * 000000014018A709: cmp     [r10+r8], r11b
 * 000000014018A70D: jnz     short loc_14018A706
 * 000000014018A70F: inc     r8
 * 000000014018A712: jmp     short loc_14018A717
 * 000000014018A714: mov     r8, rax
 * 000000014018A717: test    r10, r10
 * 000000014018A71A: lea     rbx, aNull; "NULL"
 * 000000014018A721: cmovz   r10, rbx
 * 000000014018A725: test    r9, r9
 * 000000014018A728: jz      short loc_14018A738
 * 000000014018A72A: inc     rdx
 * 000000014018A72D: cmp     [r9+rdx], r11b
 * 000000014018A731: jnz     short loc_14018A72A
 * 000000014018A733: inc     rdx
 * 000000014018A736: jmp     short loc_14018A73B
 * 000000014018A738: mov     rdx, rax
 * 000000014018A73B: mov     rax, cs:pfnWppTraceMessage
 * 000000014018A742: test    r9, r9
 * 000000014018A745: mov     [rsp+68h+var_18], r11
 * 000000014018A74A: lea     r11, [rsp+68h+arg_28]
 * 000000014018A752: mov     [rsp+68h+var_20], 8
 * 000000014018A75B: cmovz   r9, rbx
 * 000000014018A75F: mov     [rsp+68h+var_28], r11
 * 000000014018A764: mov     ebx, 11h
 * 000000014018A769: mov     [rsp+68h+var_30], r8
 * 000000014018A76E: lea     r8, WPP_27de31a63de930bf00478fc55fa2912f_Traceguids
 * 000000014018A775: mov     [rsp+68h+var_38], r10
 * 000000014018A77A: mov     [rsp+68h+var_40], rdx
 * 000000014018A77F: mov     [rsp+68h+var_48], r9
 * 000000014018A784: lea     edx, [rbx+1Ah]
 * 000000014018A787: mov     r9d, ebx
 * 000000014018A78A: call    _guard_dispatch_icall
 * 000000014018A78F: add     rsp, 60h
 * 000000014018A793: pop     rbx
 * 000000014018A794: retn
 */

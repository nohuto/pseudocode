/*
 * XREFs of WPP_SF_ssi @ 0x14018A4D4
 * Callers:
 *     IPSecTraceTokens @ 0x140266970 (IPSecTraceTokens.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_ssi @ 0x14018A4D4
 * Reason: Hex-Rays returned no pseudocode for 0x14018A4D4
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014018A4D4: push    rbx
 * 000000014018A4D6: sub     rsp, 60h
 * 000000014018A4DA: mov     r10, [rsp+68h+arg_20]
 * 000000014018A4E2: or      rdx, 0FFFFFFFFFFFFFFFFh
 * 000000014018A4E6: xor     r11d, r11d
 * 000000014018A4E9: mov     eax, 5
 * 000000014018A4EE: test    r10, r10
 * 000000014018A4F1: jz      short loc_14018A504
 * 000000014018A4F3: mov     r8, rdx
 * 000000014018A4F6: inc     r8
 * 000000014018A4F9: cmp     [r10+r8], r11b
 * 000000014018A4FD: jnz     short loc_14018A4F6
 * 000000014018A4FF: inc     r8
 * 000000014018A502: jmp     short loc_14018A507
 * 000000014018A504: mov     r8, rax
 * 000000014018A507: test    r10, r10
 * 000000014018A50A: lea     rbx, aNull; "NULL"
 * 000000014018A511: cmovz   r10, rbx
 * 000000014018A515: test    r9, r9
 * 000000014018A518: jz      short loc_14018A528
 * 000000014018A51A: inc     rdx
 * 000000014018A51D: cmp     [r9+rdx], r11b
 * 000000014018A521: jnz     short loc_14018A51A
 * 000000014018A523: inc     rdx
 * 000000014018A526: jmp     short loc_14018A52B
 * 000000014018A528: mov     rdx, rax
 * 000000014018A52B: mov     rax, cs:pfnWppTraceMessage
 * 000000014018A532: test    r9, r9
 * 000000014018A535: mov     [rsp+68h+var_18], r11
 * 000000014018A53A: lea     r11, [rsp+68h+arg_28]
 * 000000014018A542: mov     [rsp+68h+var_20], 8
 * 000000014018A54B: cmovz   r9, rbx
 * 000000014018A54F: mov     [rsp+68h+var_28], r11
 * 000000014018A554: mov     ebx, 11h
 * 000000014018A559: mov     [rsp+68h+var_30], r8
 * 000000014018A55E: lea     r8, WPP_27de31a63de930bf00478fc55fa2912f_Traceguids
 * 000000014018A565: mov     [rsp+68h+var_38], r10
 * 000000014018A56A: mov     [rsp+68h+var_40], rdx
 * 000000014018A56F: mov     [rsp+68h+var_48], r9
 * 000000014018A574: lea     edx, [rbx+1Ah]
 * 000000014018A577: mov     r9d, ebx
 * 000000014018A57A: call    _guard_dispatch_icall
 * 000000014018A57F: add     rsp, 60h
 * 000000014018A583: pop     rbx
 * 000000014018A584: retn
 */

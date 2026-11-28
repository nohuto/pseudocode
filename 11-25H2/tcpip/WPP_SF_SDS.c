/*
 * XREFs of WPP_SF_SDS @ 0x14018BC78
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1402772D4 (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SDS @ 0x14018BC78
 * Reason: Hex-Rays returned no pseudocode for 0x14018BC78
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014018BC78: push    rbx
 * 000000014018BC7A: sub     rsp, 60h
 * 000000014018BC7E: mov     r8, [rsp+68h+arg_28]
 * 000000014018BC86: or      rax, 0FFFFFFFFFFFFFFFFh
 * 000000014018BC8A: xor     ebx, ebx
 * 000000014018BC8C: mov     r10d, 0Ah
 * 000000014018BC92: test    r8, r8
 * 000000014018BC95: jz      short loc_14018BCAE
 * 000000014018BC97: mov     rdx, rax
 * 000000014018BC9A: inc     rdx
 * 000000014018BC9D: cmp     [r8+rdx*2], bx
 * 000000014018BCA2: jnz     short loc_14018BC9A
 * 000000014018BCA4: lea     rdx, ds:2[rdx*2]
 * 000000014018BCAC: jmp     short loc_14018BCB1
 * 000000014018BCAE: mov     rdx, r10
 * 000000014018BCB1: test    r8, r8
 * 000000014018BCB4: lea     r11, aNull_0; "NULL"
 * 000000014018BCBB: cmovz   r8, r11
 * 000000014018BCBF: test    r9, r9
 * 000000014018BCC2: jz      short loc_14018BCD9
 * 000000014018BCC4: inc     rax
 * 000000014018BCC7: cmp     [r9+rax*2], bx
 * 000000014018BCCC: jnz     short loc_14018BCC4
 * 000000014018BCCE: lea     r10, ds:2[rax*2]
 * 000000014018BCD6: test    r9, r9
 * 000000014018BCD9: mov     rax, cs:pfnWppTraceMessage
 * 000000014018BCE0: cmovz   r9, r11
 * 000000014018BCE4: mov     [rsp+68h+var_18], rbx
 * 000000014018BCE9: mov     r11d, 19h
 * 000000014018BCEF: mov     [rsp+68h+var_20], rdx
 * 000000014018BCF4: lea     rdx, [rsp+68h+arg_20]
 * 000000014018BCFC: mov     [rsp+68h+var_28], r8
 * 000000014018BD01: lea     r8, WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids
 * 000000014018BD08: mov     [rsp+68h+var_30], 4
 * 000000014018BD11: mov     [rsp+68h+var_38], rdx
 * 000000014018BD16: lea     edx, [r11+12h]
 * 000000014018BD1A: mov     [rsp+68h+var_40], r10
 * 000000014018BD1F: mov     [rsp+68h+var_48], r9
 * 000000014018BD24: mov     r9d, r11d
 * 000000014018BD27: call    _guard_dispatch_icall
 * 000000014018BD2C: add     rsp, 60h
 * 000000014018BD30: pop     rbx
 * 000000014018BD31: retn
 */

/*
 * XREFs of WPP_SF_SDS @ 0x14018BE88
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1402772D4 (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SDS @ 0x14018BE88
 * Reason: Hex-Rays returned no pseudocode for 0x14018BE88
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014018BE88: push    rbx
 * 000000014018BE8A: sub     rsp, 60h
 * 000000014018BE8E: mov     r8, [rsp+68h+arg_28]
 * 000000014018BE96: or      rax, 0FFFFFFFFFFFFFFFFh
 * 000000014018BE9A: xor     ebx, ebx
 * 000000014018BE9C: mov     r10d, 0Ah
 * 000000014018BEA2: test    r8, r8
 * 000000014018BEA5: jz      short loc_14018BEBE
 * 000000014018BEA7: mov     rdx, rax
 * 000000014018BEAA: inc     rdx
 * 000000014018BEAD: cmp     [r8+rdx*2], bx
 * 000000014018BEB2: jnz     short loc_14018BEAA
 * 000000014018BEB4: lea     rdx, ds:2[rdx*2]
 * 000000014018BEBC: jmp     short loc_14018BEC1
 * 000000014018BEBE: mov     rdx, r10
 * 000000014018BEC1: test    r8, r8
 * 000000014018BEC4: lea     r11, aNull_0; "NULL"
 * 000000014018BECB: cmovz   r8, r11
 * 000000014018BECF: test    r9, r9
 * 000000014018BED2: jz      short loc_14018BEE9
 * 000000014018BED4: inc     rax
 * 000000014018BED7: cmp     [r9+rax*2], bx
 * 000000014018BEDC: jnz     short loc_14018BED4
 * 000000014018BEDE: lea     r10, ds:2[rax*2]
 * 000000014018BEE6: test    r9, r9
 * 000000014018BEE9: mov     rax, cs:pfnWppTraceMessage
 * 000000014018BEF0: cmovz   r9, r11
 * 000000014018BEF4: mov     [rsp+68h+var_18], rbx
 * 000000014018BEF9: mov     r11d, 19h
 * 000000014018BEFF: mov     [rsp+68h+var_20], rdx
 * 000000014018BF04: lea     rdx, [rsp+68h+arg_20]
 * 000000014018BF0C: mov     [rsp+68h+var_28], r8
 * 000000014018BF11: lea     r8, WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids
 * 000000014018BF18: mov     [rsp+68h+var_30], 4
 * 000000014018BF21: mov     [rsp+68h+var_38], rdx
 * 000000014018BF26: lea     edx, [r11+12h]
 * 000000014018BF2A: mov     [rsp+68h+var_40], r10
 * 000000014018BF2F: mov     [rsp+68h+var_48], r9
 * 000000014018BF34: mov     r9d, r11d
 * 000000014018BF37: call    _guard_dispatch_icall
 * 000000014018BF3C: add     rsp, 60h
 * 000000014018BF40: pop     rbx
 * 000000014018BF41: retn
 */

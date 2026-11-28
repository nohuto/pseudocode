/*
 * XREFs of WPP_SF_SSD @ 0x14018AE90
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x14018AC04 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SSD @ 0x14018AE90
 * Reason: Hex-Rays returned no pseudocode for 0x14018AE90
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014018AE90: push    rbx
 * 000000014018AE92: sub     rsp, 60h
 * 000000014018AE96: mov     r8, [rsp+68h+arg_20]
 * 000000014018AE9E: or      rax, 0FFFFFFFFFFFFFFFFh
 * 000000014018AEA2: xor     r11d, r11d
 * 000000014018AEA5: mov     r10d, 0Ah
 * 000000014018AEAB: test    r8, r8
 * 000000014018AEAE: jz      short loc_14018AEC7
 * 000000014018AEB0: mov     rdx, rax
 * 000000014018AEB3: inc     rdx
 * 000000014018AEB6: cmp     [r8+rdx*2], r11w
 * 000000014018AEBB: jnz     short loc_14018AEB3
 * 000000014018AEBD: lea     rdx, ds:2[rdx*2]
 * 000000014018AEC5: jmp     short loc_14018AECA
 * 000000014018AEC7: mov     rdx, r10
 * 000000014018AECA: test    r8, r8
 * 000000014018AECD: lea     rbx, aNull_0; "NULL"
 * 000000014018AED4: cmovz   r8, rbx
 * 000000014018AED8: test    r9, r9
 * 000000014018AEDB: jz      short loc_14018AEF2
 * 000000014018AEDD: inc     rax
 * 000000014018AEE0: cmp     [r9+rax*2], r11w
 * 000000014018AEE5: jnz     short loc_14018AEDD
 * 000000014018AEE7: lea     r10, ds:2[rax*2]
 * 000000014018AEEF: test    r9, r9
 * 000000014018AEF2: mov     rax, cs:pfnWppTraceMessage
 * 000000014018AEF9: cmovz   r9, rbx
 * 000000014018AEFD: mov     [rsp+68h+var_18], r11
 * 000000014018AF02: mov     ebx, 0Eh
 * 000000014018AF07: mov     [rsp+68h+var_20], 4
 * 000000014018AF10: lea     r11, [rsp+68h+arg_28]
 * 000000014018AF18: mov     [rsp+68h+var_28], r11
 * 000000014018AF1D: mov     [rsp+68h+var_30], rdx
 * 000000014018AF22: mov     [rsp+68h+var_38], r8
 * 000000014018AF27: lea     edx, [rbx+1Dh]
 * 000000014018AF2A: mov     [rsp+68h+var_40], r10
 * 000000014018AF2F: lea     r8, WPP_a3a200245bf53bac247c781ea698c0c5_Traceguids; "$"
 * 000000014018AF36: mov     [rsp+68h+var_48], r9
 * 000000014018AF3B: mov     r9d, ebx
 * 000000014018AF3E: call    _guard_dispatch_icall
 * 000000014018AF43: add     rsp, 60h
 * 000000014018AF47: pop     rbx
 * 000000014018AF48: retn
 */

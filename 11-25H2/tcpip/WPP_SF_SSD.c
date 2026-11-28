/*
 * XREFs of WPP_SF_SSD @ 0x14018AC80
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x14018A9F4 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_SSD @ 0x14018AC80
 * Reason: Hex-Rays returned no pseudocode for 0x14018AC80
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014018AC80: push    rbx
 * 000000014018AC82: sub     rsp, 60h
 * 000000014018AC86: mov     r8, [rsp+68h+arg_20]
 * 000000014018AC8E: or      rax, 0FFFFFFFFFFFFFFFFh
 * 000000014018AC92: xor     r11d, r11d
 * 000000014018AC95: mov     r10d, 0Ah
 * 000000014018AC9B: test    r8, r8
 * 000000014018AC9E: jz      short loc_14018ACB7
 * 000000014018ACA0: mov     rdx, rax
 * 000000014018ACA3: inc     rdx
 * 000000014018ACA6: cmp     [r8+rdx*2], r11w
 * 000000014018ACAB: jnz     short loc_14018ACA3
 * 000000014018ACAD: lea     rdx, ds:2[rdx*2]
 * 000000014018ACB5: jmp     short loc_14018ACBA
 * 000000014018ACB7: mov     rdx, r10
 * 000000014018ACBA: test    r8, r8
 * 000000014018ACBD: lea     rbx, aNull_0; "NULL"
 * 000000014018ACC4: cmovz   r8, rbx
 * 000000014018ACC8: test    r9, r9
 * 000000014018ACCB: jz      short loc_14018ACE2
 * 000000014018ACCD: inc     rax
 * 000000014018ACD0: cmp     [r9+rax*2], r11w
 * 000000014018ACD5: jnz     short loc_14018ACCD
 * 000000014018ACD7: lea     r10, ds:2[rax*2]
 * 000000014018ACDF: test    r9, r9
 * 000000014018ACE2: mov     rax, cs:pfnWppTraceMessage
 * 000000014018ACE9: cmovz   r9, rbx
 * 000000014018ACED: mov     [rsp+68h+var_18], r11
 * 000000014018ACF2: mov     ebx, 0Eh
 * 000000014018ACF7: mov     [rsp+68h+var_20], 4
 * 000000014018AD00: lea     r11, [rsp+68h+arg_28]
 * 000000014018AD08: mov     [rsp+68h+var_28], r11
 * 000000014018AD0D: mov     [rsp+68h+var_30], rdx
 * 000000014018AD12: mov     [rsp+68h+var_38], r8
 * 000000014018AD17: lea     edx, [rbx+1Dh]
 * 000000014018AD1A: mov     [rsp+68h+var_40], r10
 * 000000014018AD1F: lea     r8, WPP_a3a200245bf53bac247c781ea698c0c5_Traceguids; "$"
 * 000000014018AD26: mov     [rsp+68h+var_48], r9
 * 000000014018AD2B: mov     r9d, ebx
 * 000000014018AD2E: call    _guard_dispatch_icall
 * 000000014018AD33: add     rsp, 60h
 * 000000014018AD37: pop     rbx
 * 000000014018AD38: retn
 */

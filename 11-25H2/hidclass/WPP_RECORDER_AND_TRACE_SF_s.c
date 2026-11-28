/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_s @ 0x180024A58
 * Callers:
 *     HidpDbgBreak @ 0x18001EC30 (HidpDbgBreak.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_s @ 0x180024A58
 * Reason: Hex-Rays returned no pseudocode for 0x180024A58
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180024A58: mov     [rsp+arg_0], rbx
 * 0000000180024A5D: mov     [rsp+arg_8], rbp
 * 0000000180024A62: mov     [rsp+arg_10], rsi
 * 0000000180024A67: push    rdi
 * 0000000180024A68: push    r12
 * 0000000180024A6A: push    r13
 * 0000000180024A6C: sub     rsp, 40h
 * 0000000180024A70: mov     rdi, [rsp+58h+arg_40]
 * 0000000180024A78: lea     r12, aNull; "NULL"
 * 0000000180024A7F: mov     rbp, cs:g_RecorderLog
 * 0000000180024A86: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 0000000180024A8A: mov     sil, r8b
 * 0000000180024A8D: mov     r10, rcx
 * 0000000180024A90: lea     r13d, [rbx+4Ah]
 * 0000000180024A94: test    dl, dl
 * 0000000180024A96: jz      short loc_180024AEB
 * 0000000180024A98: test    rdi, rdi
 * 0000000180024A9B: jz      short loc_180024AAE
 * 0000000180024A9D: mov     rdx, rbx
 * 0000000180024AA0: inc     rdx
 * 0000000180024AA3: cmp     byte ptr [rdi+rdx], 0
 * 0000000180024AA7: jnz     short loc_180024AA0
 * 0000000180024AA9: inc     rdx
 * 0000000180024AAC: jmp     short loc_180024AB3
 * 0000000180024AAE: mov     edx, 5
 * 0000000180024AB3: mov     rax, cs:pfnWppTraceMessage
 * 0000000180024ABA: lea     r8, WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids
 * 0000000180024AC1: test    rdi, rdi
 * 0000000180024AC4: mov     rcx, rdi
 * 0000000180024AC7: mov     r9d, r13d
 * 0000000180024ACA: cmovz   rcx, r12
 * 0000000180024ACE: and     [rsp+58h+var_28], 0
 * 0000000180024AD4: mov     [rsp+58h+var_30], rdx
 * 0000000180024AD9: mov     edx, 2Bh ; '+'
 * 0000000180024ADE: mov     [rsp+58h+var_38], rcx
 * 0000000180024AE3: mov     rcx, r10
 * 0000000180024AE6: call    _guard_dispatch_icall
 * 0000000180024AEB: test    sil, sil
 * 0000000180024AEE: jz      short loc_180024B44
 * 0000000180024AF0: test    rdi, rdi
 * 0000000180024AF3: jz      short loc_180024B03
 * 0000000180024AF5: inc     rbx
 * 0000000180024AF8: cmp     byte ptr [rdi+rbx], 0
 * 0000000180024AFC: jnz     short loc_180024AF5
 * 0000000180024AFE: inc     rbx
 * 0000000180024B01: jmp     short loc_180024B08
 * 0000000180024B03: mov     ebx, 5
 * 0000000180024B08: test    rdi, rdi
 * 0000000180024B0B: lea     r9, WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids
 * 0000000180024B12: mov     edx, 2
 * 0000000180024B17: mov     rcx, rbp
 * 0000000180024B1A: cmovz   rdi, r12
 * 0000000180024B1E: and     [rsp+58h+var_20], 0
 * 0000000180024B24: mov     [rsp+58h+var_28], rbx
 * 0000000180024B29: mov     [rsp+58h+var_30], rdi
 * 0000000180024B2E: lea     r8d, [rdx+6]
 * 0000000180024B32: mov     word ptr [rsp+58h+var_38], r13w
 * 0000000180024B38: call    cs:__imp_WppAutoLogTrace
 * 0000000180024B3F: nop     dword ptr [rax+rax+00h]
 * 0000000180024B44: mov     rbx, [rsp+58h+arg_0]
 * 0000000180024B49: mov     rbp, [rsp+58h+arg_8]
 * 0000000180024B4E: mov     rsi, [rsp+58h+arg_10]
 * 0000000180024B53: add     rsp, 40h
 * 0000000180024B57: pop     r13
 * 0000000180024B59: pop     r12
 * 0000000180024B5B: pop     rdi
 * 0000000180024B5C: retn
 */

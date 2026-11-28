/*
 * XREFs of WPP_RECORDER_SF_LL @ 0x140015B64
 * Callers:
 *     Ucx_VerifyClientVersionAndFunctionCount @ 0x140015990 (Ucx_VerifyClientVersionAndFunctionCount.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_LL @ 0x140015B64
 * Reason: Hex-Rays returned no pseudocode for 0x140015B64
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140015B64: mov     r11, rsp
 * 0000000140015B67: mov     [r11+8], rbx
 * 0000000140015B6B: mov     [r11+10h], rsi
 * 0000000140015B6F: push    rdi
 * 0000000140015B70: sub     rsp, 50h
 * 0000000140015B74: mov     rdi, rcx
 * 0000000140015B77: movzx   ebx, r9w
 * 0000000140015B7B: mov     rcx, cs:WPP_GLOBAL_Control
 * 0000000140015B82: mov     esi, 4
 * 0000000140015B87: mov     eax, [rcx+2Ch]
 * 0000000140015B8A: test    al, al
 * 0000000140015B8C: jns     short loc_140015BCE
 * 0000000140015B8E: cmp     byte ptr [rcx+29h], 2
 * 0000000140015B92: jb      short loc_140015BCE
 * 0000000140015B94: and     qword ptr [r11-18h], 0
 * 0000000140015B99: lea     rdx, [r11+38h]
 * 0000000140015B9D: mov     rax, cs:pfnWppTraceMessage
 * 0000000140015BA4: lea     r8, WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids
 * 0000000140015BAB: mov     rcx, [rcx+18h]
 * 0000000140015BAF: mov     r9d, ebx
 * 0000000140015BB2: mov     [r11-20h], rsi
 * 0000000140015BB6: mov     [r11-28h], rdx
 * 0000000140015BBA: lea     rdx, [r11+30h]
 * 0000000140015BBE: mov     [r11-30h], rsi
 * 0000000140015BC2: mov     [r11-38h], rdx
 * 0000000140015BC6: lea     edx, [rsi+27h]
 * 0000000140015BC9: call    _guard_dispatch_icall
 * 0000000140015BCE: and     [rsp+58h+var_10], 0
 * 0000000140015BD4: lea     rax, [rsp+58h+arg_30]
 * 0000000140015BDC: mov     [rsp+58h+var_18], rsi
 * 0000000140015BE1: lea     r9, WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids
 * 0000000140015BE8: mov     [rsp+58h+var_20], rax
 * 0000000140015BED: mov     edx, 2
 * 0000000140015BF2: lea     rax, [rsp+58h+arg_28]
 * 0000000140015BFA: mov     [rsp+58h+var_28], rsi
 * 0000000140015BFF: mov     [rsp+58h+var_30], rax
 * 0000000140015C04: mov     rcx, rdi
 * 0000000140015C07: mov     [rsp+58h+var_38], bx
 * 0000000140015C0C: lea     r8d, [rdx+6]
 * 0000000140015C10: call    cs:__imp_WppAutoLogTrace
 * 0000000140015C17: nop     dword ptr [rax+rax+00h]
 * 0000000140015C1C: mov     rbx, [rsp+58h+arg_0]
 * 0000000140015C21: mov     rsi, [rsp+58h+arg_8]
 * 0000000140015C26: add     rsp, 50h
 * 0000000140015C2A: pop     rdi
 * 0000000140015C2B: retn
 */

/*
 * XREFs of WPP_RECORDER_SF_s @ 0x140015E1C
 * Callers:
 *     Ucx_DbgBreak @ 0x140014D78 (Ucx_DbgBreak.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x140015E1C
 * Reason: Hex-Rays returned no pseudocode for 0x140015E1C
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140015E1C: mov     rax, rsp
 * 0000000140015E1F: mov     [rax+8], rbx
 * 0000000140015E23: mov     [rax+10h], rsi
 * 0000000140015E27: mov     [rax+18h], rdi
 * 0000000140015E2B: mov     [rax+20h], r12
 * 0000000140015E2F: push    r15
 * 0000000140015E31: sub     rsp, 40h
 * 0000000140015E35: mov     rdx, cs:WPP_GLOBAL_Control
 * 0000000140015E3C: lea     r15, aNull; "NULL"
 * 0000000140015E43: mov     rdi, [rsp+48h+arg_28]
 * 0000000140015E48: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 0000000140015E4C: mov     rsi, rcx
 * 0000000140015E4F: mov     eax, [rdx+2Ch]
 * 0000000140015E52: lea     r12d, [rbx+20h]
 * 0000000140015E56: test    al, al
 * 0000000140015E58: jns     short loc_140015EBB
 * 0000000140015E5A: cmp     byte ptr [rdx+29h], 2
 * 0000000140015E5E: jb      short loc_140015EBB
 * 0000000140015E60: test    rdi, rdi
 * 0000000140015E63: jz      short loc_140015E76
 * 0000000140015E65: mov     rdx, rbx
 * 0000000140015E68: inc     rdx
 * 0000000140015E6B: cmp     byte ptr [rdi+rdx], 0
 * 0000000140015E6F: jnz     short loc_140015E68
 * 0000000140015E71: inc     rdx
 * 0000000140015E74: jmp     short loc_140015E7B
 * 0000000140015E76: mov     edx, 5
 * 0000000140015E7B: mov     rax, cs:pfnWppTraceMessage
 * 0000000140015E82: lea     r8, WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids
 * 0000000140015E89: test    rdi, rdi
 * 0000000140015E8C: mov     rcx, rdi
 * 0000000140015E8F: mov     r9d, r12d
 * 0000000140015E92: cmovz   rcx, r15
 * 0000000140015E96: and     [rsp+48h+var_18], 0
 * 0000000140015E9C: mov     [rsp+48h+var_20], rdx
 * 0000000140015EA1: mov     edx, 2Bh ; '+'
 * 0000000140015EA6: mov     [rsp+48h+var_28], rcx
 * 0000000140015EAB: mov     rcx, cs:WPP_GLOBAL_Control
 * 0000000140015EB2: mov     rcx, [rcx+18h]
 * 0000000140015EB6: call    _guard_dispatch_icall
 * 0000000140015EBB: test    rdi, rdi
 * 0000000140015EBE: jz      short loc_140015ECE
 * 0000000140015EC0: inc     rbx
 * 0000000140015EC3: cmp     byte ptr [rdi+rbx], 0
 * 0000000140015EC7: jnz     short loc_140015EC0
 * 0000000140015EC9: inc     rbx
 * 0000000140015ECC: jmp     short loc_140015ED3
 * 0000000140015ECE: mov     ebx, 5
 * 0000000140015ED3: test    rdi, rdi
 * 0000000140015ED6: lea     r9, WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids
 * 0000000140015EDD: mov     edx, 2
 * 0000000140015EE2: mov     rcx, rsi
 * 0000000140015EE5: cmovz   rdi, r15
 * 0000000140015EE9: and     [rsp+48h+var_10], 0
 * 0000000140015EEF: mov     [rsp+48h+var_18], rbx
 * 0000000140015EF4: mov     [rsp+48h+var_20], rdi
 * 0000000140015EF9: lea     r8d, [rdx+6]
 * 0000000140015EFD: mov     word ptr [rsp+48h+var_28], r12w
 * 0000000140015F03: call    cs:__imp_WppAutoLogTrace
 * 0000000140015F0A: nop     dword ptr [rax+rax+00h]
 * 0000000140015F0F: mov     rbx, [rsp+48h+arg_0]
 * 0000000140015F14: mov     rsi, [rsp+48h+arg_8]
 * 0000000140015F19: mov     rdi, [rsp+48h+arg_10]
 * 0000000140015F1E: mov     r12, [rsp+48h+arg_18]
 * 0000000140015F23: add     rsp, 40h
 * 0000000140015F27: pop     r15
 * 0000000140015F29: retn
 */

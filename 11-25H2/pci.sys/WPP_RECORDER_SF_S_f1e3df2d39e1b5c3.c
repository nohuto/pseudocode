/*
 * XREFs of WPP_RECORDER_SF_S
 * Callers:
 *     PciUsb4NhiDriverNotificationCallback
 * Callees:
 *     _guard_dispatch_icall
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_S
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rax, rsp
 * mov     [rax+8], rbx
 * mov     [rax+10h], rbp
 * mov     [rax+18h], rsi
 * mov     [rax+20h], rdi
 * push    r12
 * push    r14
 * push    r15
 * sub     rsp, 40h
 * mov     rdx, cs:WPP_GLOBAL_Control
 * lea     r15, aNull_0; "NULL"
 * mov     rbx, [rsp+58h+arg_28]
 * xor     r14d, r14d
 * or      rdi, 0FFFFFFFFFFFFFFFFh
 * mov     rbp, rcx
 * mov     eax, [rdx+2Ch]
 * lea     r12d, [r14+13h]
 * lea     esi, [rdi+0Bh]
 * test    al, 2
 * jz      short loc_140027723
 * cmp     byte ptr [rdx+29h], 3
 * jb      short loc_140027723
 * test    rbx, rbx
 * jz      short loc_1400276E1
 * mov     rax, rdi
 * inc     rax
 * cmp     [rbx+rax*2], r14w
 * jnz     short loc_1400276CD
 * lea     rdx, ds:2[rax*2]
 * jmp     short loc_1400276E4
 * mov     rdx, rsi
 * mov     rax, cs:pfnWppTraceMessage
 * lea     r8, WPP_caf28d1a72823227dce4fab2e34e6a5e_Traceguids
 * test    rbx, rbx
 * mov     [rsp+58h+var_28], r14
 * mov     [rsp+58h+var_30], rdx
 * mov     rcx, rbx
 * cmovz   rcx, r15
 * mov     r9d, r12d
 * mov     qword ptr [rsp+58h+MessageNumber], rcx
 * mov     edx, 2Bh ; '+'
 * mov     rcx, cs:WPP_GLOBAL_Control
 * mov     rcx, [rcx+18h]
 * call    _guard_dispatch_icall
 * test    rbx, rbx
 * jz      short loc_14002773D
 * inc     rdi
 * cmp     [rbx+rdi*2], r14w
 * jnz     short loc_140027728
 * lea     rsi, ds:2[rdi*2]
 * test    rbx, rbx
 * mov     [rsp+58h+var_20], r14
 * lea     r9, WPP_caf28d1a72823227dce4fab2e34e6a5e_Traceguids; MessageGuid
 * mov     edx, 3; MessageLevel
 * mov     [rsp+58h+var_28], rsi
 * cmovz   rbx, r15
 * mov     rcx, rbp; AutoLogContext
 * mov     [rsp+58h+var_30], rbx
 * mov     [rsp+58h+MessageNumber], r12w; MessageNumber
 * lea     r8d, [rdx-1]; MessageFlags
 * call    cs:__imp_WppAutoLogTrace
 * nop     dword ptr [rax+rax+00h]
 * mov     rbx, [rsp+58h+arg_0]
 * mov     rbp, [rsp+58h+arg_8]
 * mov     rsi, [rsp+58h+arg_10]
 * mov     rdi, [rsp+58h+arg_18]
 * add     rsp, 40h
 * pop     r15
 * pop     r14
 * pop     r12
 * retn
 */

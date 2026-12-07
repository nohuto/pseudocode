/*
 * XREFs of WPP_RECORDER_SF_s
 * Callers:
 *     PciDebugDumpHotPlugAction
 *     PciDebugDumpHotPlugEvent
 *     PciEvaluateDsmMethodForRequestCorePowerRail
 * Callees:
 *     _guard_dispatch_icall
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s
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
 * mov     rbx, [rsp+58h+arg_28]
 * mov     r12, rcx
 * mov     r15d, r8d
 * or      rdi, 0FFFFFFFFFFFFFFFFh
 * mov     esi, r8d
 * shr     rsi, 10h
 * movzx   r14d, r9w
 * lea     r11d, [r15-1]
 * movzx   ebp, dl
 * mov     r10d, r11d
 * and     r11d, 1Fh
 * shr     r10, 5
 * lea     rax, [rsi+rsi*4]
 * and     r10d, 7FFh
 * mov     ecx, r11d
 * mov     r11, cs:WPP_GLOBAL_Control
 * lea     r8, [r10+rax*4]
 * mov     eax, [r11+r8*4+2Ch]
 * bt      eax, ecx
 * lea     r8, aNull; "NULL"
 * jnb     short loc_14002B90D
 * lea     r10, [rsi+rsi*4]
 * add     r10, r10
 * cmp     [r11+r10*8+29h], bpl
 * jb      short loc_14002B90D
 * test    rbx, rbx
 * jz      short loc_14002B8C6
 * mov     rdx, rdi
 * inc     rdx
 * cmp     byte ptr [rbx+rdx], 0
 * jnz     short loc_14002B8B8
 * inc     rdx
 * jmp     short loc_14002B8CB
 * mov     edx, 5
 * mov     rax, cs:pfnWppTraceMessage
 * test    rbx, rbx
 * mov     rcx, rbx
 * mov     r9d, r14d
 * cmovz   rcx, r8
 * and     [rsp+58h+var_28], 0
 * mov     r8, [rsp+58h+MessageGuid]
 * mov     [rsp+58h+var_30], rdx
 * mov     edx, 2Bh ; '+'
 * mov     qword ptr [rsp+58h+MessageNumber], rcx
 * mov     rcx, [r11+r10*8+18h]
 * call    _guard_dispatch_icall
 * lea     r8, aNull; "NULL"
 * test    rbx, rbx
 * jz      short loc_14002B920
 * inc     rdi
 * cmp     byte ptr [rbx+rdi], 0
 * jnz     short loc_14002B912
 * inc     rdi
 * jmp     short loc_14002B925
 * mov     edi, 5
 * mov     r9, [rsp+58h+MessageGuid]; MessageGuid
 * test    rbx, rbx
 * mov     edx, ebp; MessageLevel
 * mov     rcx, r12; AutoLogContext
 * cmovz   rbx, r8
 * and     [rsp+58h+var_20], 0
 * mov     [rsp+58h+var_28], rdi
 * mov     r8d, r15d; MessageFlags
 * mov     [rsp+58h+var_30], rbx
 * mov     [rsp+58h+MessageNumber], r14w; MessageNumber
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

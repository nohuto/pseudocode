/*
 * XREFs of WbGetWowTrapFrame
 * Callers:
 *     sub_14090AA70
 * Callees:
 *     PspWow64GetContextThread
 *     PsWow64GetProcessMachine
 */

/*
 * Hex-Rays decompilation failed for WbGetWowTrapFrame
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rax, rsp
 * mov     [rax+8], rbx
 * mov     [rax+10h], rbp
 * mov     [rax+18h], rsi
 * mov     [rax+20h], rdi
 * push    r14
 * sub     rsp, 20h
 * mov     rbx, rcx
 * mov     rdi, rdx
 * mov     rcx, gs:188h
 * mov     rcx, [rcx+0B8h]
 * call    PsWow64GetProcessMachine
 * mov     ebp, 1C4h
 * movzx   esi, ax
 * lea     r14d, [rbp-78h]
 * cmp     ax, r14w
 * jnz     short loc_14081CF53
 * mov     ecx, 10001h
 * mov     r8d, 2CCh
 * jmp     short loc_14081CF63
 * cmp     si, bp
 * jnz     short loc_14081CFC5
 * mov     ecx, 200001h
 * mov     r8d, 1A0h
 * mov     eax, 30h ; '0'
 * mov     rdx, rbx
 * add     rdx, rax
 * xor     r9d, r9d
 * mov     [rdx], ecx
 * mov     rcx, gs:188h
 * call    PspWow64GetContextThread
 * mov     edx, eax
 * test    eax, eax
 * js      short loc_14081CFCA
 * cmp     si, r14w
 * jnz     short loc_14081CFAB
 * mov     ecx, [rbx+0E8h]
 * mov     [rdi+8], rcx
 * mov     ecx, [rbx+0F4h]
 * mov     [rdi], rcx
 * mov     ecx, [rbx+0F0h]
 * mov     [rdi+10h], ecx
 * jmp     short loc_14081CFCA
 * cmp     si, bp
 * jnz     short loc_14081CFC5
 * mov     eax, [rbx+70h]
 * mov     [rdi+8], rax
 * mov     eax, [rbx+68h]
 * mov     [rdi], rax
 * mov     eax, [rbx+74h]
 * mov     [rdi+10h], eax
 * jmp     short loc_14081CFCA
 * mov     edx, 0C00000BBh
 * mov     rbx, [rsp+28h+arg_0]
 * mov     eax, edx
 * mov     rbp, [rsp+28h+arg_8]
 * mov     rsi, [rsp+28h+arg_10]
 * mov     rdi, [rsp+28h+arg_18]
 * add     rsp, 20h
 * pop     r14
 * retn
 */

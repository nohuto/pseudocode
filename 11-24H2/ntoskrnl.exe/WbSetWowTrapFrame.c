/*
 * XREFs of WbSetWowTrapFrame
 * Callers:
 *     sub_14090A808
 *     sub_14090AA70
 * Callees:
 *     KeLeaveGuardedRegion
 *     PspWow64GetContextThread
 *     PspWow64SetContextThread
 *     PsWow64GetProcessMachine
 */

/*
 * Hex-Rays decompilation failed for WbSetWowTrapFrame
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp+arg_0], rbx
 * mov     [rsp+arg_8], rbp
 * mov     [rsp+arg_10], rsi
 * push    rdi
 * push    r12
 * push    r13
 * push    r14
 * push    r15
 * sub     rsp, 20h
 * mov     rdi, rcx
 * mov     rsi, rdx
 * mov     rcx, gs:188h
 * mov     rcx, [rcx+0B8h]
 * call    PsWow64GetProcessMachine
 * mov     r13d, 14Ch
 * movzx   ebp, ax
 * lea     r12d, [r13+78h]
 * cmp     ax, r13w
 * jnz     short loc_14090DB3E
 * mov     r14d, 2CCh
 * jmp     short loc_14090DB4E
 * cmp     bp, r12w
 * jnz     loc_14090DC07
 * mov     r14d, 1A0h
 * mov     rax, gs:188h
 * dec     word ptr [rax+1E6h]
 * nop
 * cmp     bp, r13w
 * jnz     short loc_14090DB6C
 * mov     ecx, 10001h
 * jmp     short loc_14090DB7B
 * cmp     bp, r12w
 * jnz     loc_14090DBFB
 * mov     ecx, 200001h
 * mov     eax, 30h ; '0'
 * mov     rdx, rdi
 * xor     r9d, r9d
 * mov     r8d, r14d
 * lea     r15, [rax+rdx]
 * mov     [r15], ecx
 * mov     rdx, r15
 * mov     rcx, gs:188h
 * call    PspWow64GetContextThread
 * mov     ebx, eax
 * test    eax, eax
 * js      short loc_14090DC00
 * cmp     bp, r13w
 * jnz     short loc_14090DBC9
 * mov     eax, [rsi+8]
 * mov     [rdi+0E8h], eax
 * mov     eax, [rsi]
 * mov     [rdi+0F4h], eax
 * mov     eax, [rsi+10h]
 * mov     [rdi+0F0h], eax
 * jmp     short loc_14090DBE0
 * cmp     bp, r12w
 * jnz     short loc_14090DBFB
 * mov     eax, [rsi+8]
 * mov     [rdi+70h], eax
 * mov     eax, [rsi]
 * mov     [rdi+68h], eax
 * mov     eax, [rsi+10h]
 * mov     [rdi+74h], eax
 * mov     rcx, gs:188h; Thread
 * xor     r9d, r9d
 * mov     r8d, r14d
 * mov     rdx, r15; Source
 * call    PspWow64SetContextThread
 * mov     ebx, eax
 * jmp     short loc_14090DC00
 * mov     ebx, 0C00000BBh
 * call    KeLeaveGuardedRegion
 * jmp     short loc_14090DC0C
 * mov     ebx, 0C00000BBh
 * mov     rbp, [rsp+48h+arg_8]
 * mov     eax, ebx
 * mov     rbx, [rsp+48h+arg_0]
 * mov     rsi, [rsp+48h+arg_10]
 * add     rsp, 20h
 * pop     r15
 * pop     r14
 * pop     r13
 * pop     r12
 * pop     rdi
 * retn
 */

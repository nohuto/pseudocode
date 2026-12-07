/*
 * XREFs of KiContinueEx
 * Callers:
 *     NtContinueEx
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     KeContextToKframes
 *     KeTestAlertThread
 *     KiContinuePreviousModeUser
 *     KiDeliverApc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

/*
 * Hex-Rays decompilation failed for KiContinueEx
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp+arg_0], rbx
 * mov     [rsp+arg_8], rsi
 * mov     [rsp+arg_10], rdi
 * mov     [rsp+arg_18], r12
 * push    r13
 * push    r14
 * push    r15
 * sub     rsp, 40h
 * mov     r13, r9
 * mov     r12, r8
 * mov     rdi, rdx
 * mov     r15, rcx
 * mov     rbx, cr8
 * mov     [rsp+58h+var_26], bl
 * mov     esi, 1
 * cmp     bl, sil
 * jnb     short loc_14041D771
 * mov     rcx, cr8
 * mov     cr8, rsi
 * cmp     cs:KiIrqlFlags, 0
 * jnz     loc_14041D913
 * mov     [rsp+58h+var_24], esi
 * mov     r14, gs:188h
 * cmp     byte ptr [r14+232h], 0
 * jz      loc_14041D8E5
 * mov     [rsp+58h+var_28], 0
 * cmp     rdi, 0FFh
 * ja      loc_14041D843
 * movzx   ecx, dil
 * mov     rdx, 7FFFFFFF0000h
 * mov     [rsp+58h+var_27], cl
 * mov     rax, r15
 * and     eax, 0Fh
 * test    cl, cl
 * jnz     short loc_14041D7C9
 * test    rax, rax
 * jz      loc_14041D885
 * call    ExRaiseDatatypeMisalignment
 * test    rax, rax
 * jnz     short loc_14041D7C3
 * cmp     r15, rdx
 * cmovb   rdx, r15
 * movzx   eax, byte ptr [rdx]
 * mov     [rdx], al
 * movzx   eax, byte ptr [rdx+4CFh]
 * mov     [rdx+4CFh], al
 * mov     cl, 1
 * call    KeTestAlertThread
 * cmp     [rsp+58h+var_28], 0
 * jz      short loc_14041D7FF
 * test    byte ptr [r14+0C2h], 2
 * jnz     short loc_14041D81F
 * mov     r9, rdi
 * mov     r8, r13
 * mov     rdx, r12
 * mov     rcx, r15
 * call    KiContinuePreviousModeUser
 * mov     [rsp+58h+var_24], eax
 * test    eax, eax
 * cmovns  eax, esi
 * mov     [rsp+58h+var_24], eax
 * jmp     short loc_14041D895
 * mov     [r13+0D0h], r15
 * mov     [r13+160h], r12
 * mov     r8, r13
 * xor     edx, edx
 * mov     cl, 1
 * call    KiDeliverApc
 * mov     [rsp+58h+var_24], 0
 * jmp     short loc_14041D895
 * test    dil, 7
 * jnz     short loc_14041D87B
 * lea     rax, [rdi+18h]
 * mov     rdx, 7FFFFFFF0000h
 * cmp     rax, rdx
 * ja      short loc_14041D880
 * cmp     rax, rdi
 * jb      short loc_14041D880
 * mov     eax, [rdi+4]
 * mov     [rsp+58h+var_20], eax
 * movzx   ecx, al
 * and     cl, 1
 * shr     eax, 1
 * and     al, 1
 * mov     [rsp+58h+var_28], al
 * jmp     loc_14041D7AC
 * call    ExRaiseDatatypeMisalignment
 * movzx   eax, byte ptr [rdx]
 * jmp     short loc_14041D861
 * cmp     r15, rdx
 * cmovb   rdx, r15
 * nop
 * movzx   eax, byte ptr [rdx]
 * jmp     loc_14041D7FF
 * jmp     short loc_14041D8A0
 * mov     [rsp+58h+var_24], eax
 * movzx   ebx, [rsp+58h+var_26]
 * cmp     bl, 1
 * jnb     short loc_14041D8C1
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_14041D8BA
 * mov     rcx, cr8
 * movzx   edx, bl
 * call    KiLowerIrqlProcessIrqlFlags
 * movzx   eax, bl
 * mov     cr8, rax
 * mov     eax, [rsp+58h+var_24]
 * mov     rbx, [rsp+58h+arg_0]
 * mov     rsi, [rsp+58h+arg_8]
 * mov     rdi, [rsp+58h+arg_10]
 * mov     r12, [rsp+58h+arg_18]
 * add     rsp, 40h
 * pop     r15
 * pop     r14
 * pop     r13
 * retn
 * mov     r9d, [r15+30h]
 * cmp     rdi, 0FFh
 * ja      short loc_14041D921
 * mov     [rsp+58h+var_38], 0
 * mov     r8, r15
 * mov     rdx, r12
 * mov     rcx, r13
 * call    KeContextToKframes
 * test    dil, dil
 * jz      short loc_14041D8A0
 * xor     ecx, ecx
 * call    KeTestAlertThread
 * jmp     short loc_14041D8A0
 * movzx   edx, sil
 * call    KiRaiseIrqlProcessIrqlFlags
 * jmp     loc_14041D771
 * movzx   edi, byte ptr [rdi+4]
 * and     dil, 1
 * jmp     short loc_14041D8F2
 */

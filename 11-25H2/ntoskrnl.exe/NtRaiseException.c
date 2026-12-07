/*
 * XREFs of NtRaiseException
 * Callers:
 *     NtRaiseException
 * Callees:
 *     KiCopyCounters
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRaiseException
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 *     NtRaiseException
 */

/*
 * Hex-Rays decompilation failed for NtRaiseException
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rbx, [rbp+0C0h]
 * mov     rdi, [rbp+0C8h]
 * mov     rsi, [rbp+0D0h]
 * xor     eax, eax
 * mov     [rbp-50h], rax
 * sub     rsp, 138h
 * lea     rax, [rsp+138h+var_38]
 * movaps  [rsp+138h+var_108], xmm6
 * movaps  [rsp+138h+var_F8], xmm7
 * movaps  [rsp+138h+var_E8], xmm8
 * movaps  [rsp+138h+var_D8], xmm9
 * movaps  [rsp+138h+var_C8], xmm10
 * movaps  xmmword ptr [rax-80h], xmm11
 * movaps  xmmword ptr [rax-70h], xmm12
 * movaps  xmmword ptr [rax-60h], xmm13
 * movaps  xmmword ptr [rax-50h], xmm14
 * movaps  xmmword ptr [rax-40h], xmm15
 * mov     [rax], rbx
 * mov     [rax+8], rdi
 * mov     [rax+10h], rsi
 * mov     [rax+18h], r12
 * mov     [rax+20h], r13
 * mov     [rax+28h], r14
 * mov     [rax+30h], r15
 * mov     rax, [rbp+0E8h]
 * mov     [rbp+50h], rax
 * mov     [rsp+138h+var_118], r8b
 * mov     r8, rsp
 * lea     r9, [rbp-80h]
 * call    KiRaiseException
 * test    eax, eax
 * jnz     loc_1406B97F9
 * test    byte ptr [rbp+0F0h], 1
 * jnz     short loc_1406B9437
 * mov     rbx, gs:188h
 * mov     rdx, [rbp+0B8h]
 * mov     [rbx+90h], rdx
 * mov     dl, [rbp-58h]
 * mov     [rbx+232h], dl
 * lea     rcx, [rsp+138h+var_38]
 * movaps  xmm6, [rsp+138h+var_108]
 * movaps  xmm7, [rsp+138h+var_F8]
 * movaps  xmm8, [rsp+138h+var_E8]
 * movaps  xmm9, [rsp+138h+var_D8]
 * movaps  xmm10, [rsp+138h+var_C8]
 * movaps  xmm11, xmmword ptr [rcx-80h]
 * movaps  xmm12, xmmword ptr [rcx-70h]
 * movaps  xmm13, xmmword ptr [rcx-60h]
 * movaps  xmm14, xmmword ptr [rcx-50h]
 * movaps  xmm15, xmmword ptr [rcx-40h]
 * mov     rbx, [rcx]
 * mov     rdi, [rcx+8]
 * mov     rsi, [rcx+10h]
 * mov     r12, [rcx+18h]
 * mov     r13, [rcx+20h]
 * mov     r14, [rcx+28h]
 * mov     r15, [rcx+30h]
 * cli
 * xor     ecx, ecx
 * rdsspq  rcx
 * test    rcx, rcx
 * jz      short loc_1406B94A6
 * mov     ecx, 1
 * incsspq rcx
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406B97AE
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406B94BF
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406B94EC
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406B94BF
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406B94FF
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp-50h]
 * jnz     short loc_1406B94BF
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406B9511
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406B9527
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406B954C
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406B954C
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406B955F
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406B9599
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406B9599
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406B95C8
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406B95E3
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406B972B
 * call    loc_1406B9707
 * add     rsp, 8
 * call    loc_1406B9710
 * add     rsp, 8
 * call    loc_1406B95F9
 * add     rsp, 8
 * call    loc_1406B9602
 * add     rsp, 8
 * call    loc_1406B960B
 * add     rsp, 8
 * call    loc_1406B9614
 * add     rsp, 8
 * call    loc_1406B961D
 * add     rsp, 8
 * call    loc_1406B9626
 * add     rsp, 8
 * call    loc_1406B962F
 * add     rsp, 8
 * call    loc_1406B9638
 * add     rsp, 8
 * call    loc_1406B9641
 * add     rsp, 8
 * call    loc_1406B964A
 * add     rsp, 8
 * call    loc_1406B9653
 * add     rsp, 8
 * call    loc_1406B965C
 * add     rsp, 8
 * call    loc_1406B9665
 * add     rsp, 8
 * call    loc_1406B966E
 * add     rsp, 8
 * call    loc_1406B9677
 * add     rsp, 8
 * call    loc_1406B9680
 * add     rsp, 8
 * call    loc_1406B9689
 * add     rsp, 8
 * call    loc_1406B9692
 * add     rsp, 8
 * call    loc_1406B969B
 * add     rsp, 8
 * call    loc_1406B96A4
 * add     rsp, 8
 * call    loc_1406B96AD
 * add     rsp, 8
 * call    loc_1406B96B6
 * add     rsp, 8
 * call    loc_1406B96BF
 * add     rsp, 8
 * call    loc_1406B96C8
 * add     rsp, 8
 * call    loc_1406B96D1
 * add     rsp, 8
 * call    loc_1406B96DA
 * add     rsp, 8
 * call    loc_1406B96E3
 * add     rsp, 8
 * call    loc_1406B96EC
 * add     rsp, 8
 * call    loc_1406B96F5
 * add     rsp, 8
 * call    loc_1406B96FE
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406B972B
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406B9744
 * xor     eax, eax
 * xor     edx, edx
 * mov     ecx, 1
 * div     rcx
 * movaps  xmm0, xmmword ptr [rbp-10h]
 * movaps  xmm1, xmmword ptr [rbp+0]
 * movaps  xmm2, xmmword ptr [rbp+10h]
 * movaps  xmm3, xmmword ptr [rbp+20h]
 * movaps  xmm4, xmmword ptr [rbp+30h]
 * movaps  xmm5, xmmword ptr [rbp+40h]
 * mov     r11, [rbp-20h]
 * mov     r10, [rbp-28h]
 * mov     r9, [rbp-30h]
 * mov     r8, [rbp-38h]
 * mov     rdx, [rbp-40h]
 * mov     rcx, [rbp-48h]
 * mov     rax, [rbp-50h]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0D8h]
 * add     rsp, 0E8h
 * test    cs:KiKvaShadow, 1
 * jz      short loc_1406B9797
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406B97A9
 * verw    [rsp-1E8h+arg_200]
 * swapgs
 * iretq
 * ldmxcsr dword ptr [rbp-54h]
 * movaps  xmm0, xmmword ptr [rbp-10h]
 * movaps  xmm1, xmmword ptr [rbp+0]
 * movaps  xmm2, xmmword ptr [rbp+10h]
 * movaps  xmm3, xmmword ptr [rbp+20h]
 * movaps  xmm4, xmmword ptr [rbp+30h]
 * movaps  xmm5, xmmword ptr [rbp+40h]
 * mov     r11, [rbp-20h]
 * mov     r10, [rbp-28h]
 * mov     r9, [rbp-30h]
 * mov     r8, [rbp-38h]
 * mov     rdx, [rbp-40h]
 * mov     rcx, [rbp-48h]
 * mov     rax, [rbp-50h]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0D8h]
 * add     rsp, 0E8h
 * iretq
 * lea     rcx, [rsp+138h+var_38]
 * movaps  xmm6, [rsp+138h+var_108]
 * movaps  xmm7, [rsp+138h+var_F8]
 * movaps  xmm8, [rsp+138h+var_E8]
 * movaps  xmm9, [rsp+138h+var_D8]
 * movaps  xmm10, [rsp+138h+var_C8]
 * movaps  xmm11, xmmword ptr [rcx-80h]
 * movaps  xmm12, xmmword ptr [rcx-70h]
 * movaps  xmm13, xmmword ptr [rcx-60h]
 * movaps  xmm14, xmmword ptr [rcx-50h]
 * movaps  xmm15, xmmword ptr [rcx-40h]
 * mov     rbx, [rcx]
 * mov     rdi, [rcx+8]
 * mov     rsi, [rcx+10h]
 * mov     r12, [rcx+18h]
 * mov     r13, [rcx+20h]
 * mov     r14, [rcx+28h]
 * mov     r15, [rcx+30h]
 * add     rsp, 138h
 * retn
 */

/*
 * XREFs of NtContinueEx
 * Callers:
 *     NtContinue
 *     NtContinueEx
 * Callees:
 *     KiContinueEx
 *     KiCopyCounters
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 *     NtContinueEx
 */

/*
 * Hex-Rays decompilation failed for NtContinueEx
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
 * mov     r8, rsp
 * lea     r9, [rbp-80h]
 * call    KiContinueEx
 * test    eax, eax
 * jle     loc_1406B9359
 * mov     rcx, gs:188h
 * test    byte ptr [rbp+0F0h], 1
 * jnz     short loc_1406B8F97
 * mov     rdx, [rbp+0B8h]
 * mov     [rcx+90h], rdx
 * mov     dl, [rbp-58h]
 * mov     [rcx+232h], dl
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
 * jz      short loc_1406B9006
 * mov     ecx, 1
 * incsspq rcx
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406B930E
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406B901F
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406B904C
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406B901F
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406B905F
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp-50h]
 * jnz     short loc_1406B901F
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406B9071
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406B9087
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406B90AC
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406B90AC
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406B90BF
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406B90F9
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406B90F9
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406B9128
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406B9143
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406B928B
 * call    loc_1406B9267
 * add     rsp, 8
 * call    loc_1406B9270
 * add     rsp, 8
 * call    loc_1406B9159
 * add     rsp, 8
 * call    loc_1406B9162
 * add     rsp, 8
 * call    loc_1406B916B
 * add     rsp, 8
 * call    loc_1406B9174
 * add     rsp, 8
 * call    loc_1406B917D
 * add     rsp, 8
 * call    loc_1406B9186
 * add     rsp, 8
 * call    loc_1406B918F
 * add     rsp, 8
 * call    loc_1406B9198
 * add     rsp, 8
 * call    loc_1406B91A1
 * add     rsp, 8
 * call    loc_1406B91AA
 * add     rsp, 8
 * call    loc_1406B91B3
 * add     rsp, 8
 * call    loc_1406B91BC
 * add     rsp, 8
 * call    loc_1406B91C5
 * add     rsp, 8
 * call    loc_1406B91CE
 * add     rsp, 8
 * call    loc_1406B91D7
 * add     rsp, 8
 * call    loc_1406B91E0
 * add     rsp, 8
 * call    loc_1406B91E9
 * add     rsp, 8
 * call    loc_1406B91F2
 * add     rsp, 8
 * call    loc_1406B91FB
 * add     rsp, 8
 * call    loc_1406B9204
 * add     rsp, 8
 * call    loc_1406B920D
 * add     rsp, 8
 * call    loc_1406B9216
 * add     rsp, 8
 * call    loc_1406B921F
 * add     rsp, 8
 * call    loc_1406B9228
 * add     rsp, 8
 * call    loc_1406B9231
 * add     rsp, 8
 * call    loc_1406B923A
 * add     rsp, 8
 * call    loc_1406B9243
 * add     rsp, 8
 * call    loc_1406B924C
 * add     rsp, 8
 * call    loc_1406B9255
 * add     rsp, 8
 * call    loc_1406B925E
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406B928B
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406B92A4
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
 * jz      short loc_1406B92F7
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406B9309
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
 * add     rsp, 138h
 * retn
 */

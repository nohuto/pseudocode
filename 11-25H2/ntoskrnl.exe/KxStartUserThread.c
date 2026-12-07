/*
 * XREFs of KxStartUserThread
 * Callers:
 *     KxStartUserThread
 *     KyStartUserThread
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiCopyCounters
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 *     KxStartUserThread
 */

/*
 * Hex-Rays decompilation failed for KxStartUserThread
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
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
 * nop
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406BACDC
 * stac
 * mov     ecx, 1
 * mov     cr8, rcx
 * mov     rdx, [rsp+138h+var_138]
 * mov     rcx, [rsp+138h+var_130]
 * mov     rax, [rsp+138h+var_128]
 * call    _guard_dispatch_icall_no_overrides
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
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406BB059
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406BAD6A
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406BAD97
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406BAD6A
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406BADAA
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp-50h]
 * jnz     short loc_1406BAD6A
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406BADBC
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406BADD2
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406BADF7
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406BADF7
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406BAE0A
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406BAE44
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406BAE44
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406BAE73
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406BAE8E
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406BAFD6
 * call    loc_1406BAFB2
 * add     rsp, 8
 * call    loc_1406BAFBB
 * add     rsp, 8
 * call    loc_1406BAEA4
 * add     rsp, 8
 * call    loc_1406BAEAD
 * add     rsp, 8
 * call    loc_1406BAEB6
 * add     rsp, 8
 * call    loc_1406BAEBF
 * add     rsp, 8
 * call    loc_1406BAEC8
 * add     rsp, 8
 * call    loc_1406BAED1
 * add     rsp, 8
 * call    loc_1406BAEDA
 * add     rsp, 8
 * call    loc_1406BAEE3
 * add     rsp, 8
 * call    loc_1406BAEEC
 * add     rsp, 8
 * call    loc_1406BAEF5
 * add     rsp, 8
 * call    loc_1406BAEFE
 * add     rsp, 8
 * call    loc_1406BAF07
 * add     rsp, 8
 * call    loc_1406BAF10
 * add     rsp, 8
 * call    loc_1406BAF19
 * add     rsp, 8
 * call    loc_1406BAF22
 * add     rsp, 8
 * call    loc_1406BAF2B
 * add     rsp, 8
 * call    loc_1406BAF34
 * add     rsp, 8
 * call    loc_1406BAF3D
 * add     rsp, 8
 * call    loc_1406BAF46
 * add     rsp, 8
 * call    loc_1406BAF4F
 * add     rsp, 8
 * call    loc_1406BAF58
 * add     rsp, 8
 * call    loc_1406BAF61
 * add     rsp, 8
 * call    loc_1406BAF6A
 * add     rsp, 8
 * call    loc_1406BAF73
 * add     rsp, 8
 * call    loc_1406BAF7C
 * add     rsp, 8
 * call    loc_1406BAF85
 * add     rsp, 8
 * call    loc_1406BAF8E
 * add     rsp, 8
 * call    loc_1406BAF97
 * add     rsp, 8
 * call    loc_1406BAFA0
 * add     rsp, 8
 * call    loc_1406BAFA9
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BAFD6
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406BAFEF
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
 * jz      short loc_1406BB042
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406BB054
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
 */

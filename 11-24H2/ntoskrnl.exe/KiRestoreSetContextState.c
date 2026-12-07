/*
 * XREFs of KiRestoreSetContextState
 * Callers:
 *     KiApcInterrupt
 *     KiBoundFault
 *     KiChainedDispatch
 *     KiControlProtectionFault
 *     KiDpcInterrupt
 *     KiExceptionDispatch
 *     KiFastFailDispatch
 *     KiHvInterruptDispatch
 *     KiInterruptDispatch
 *     KiInterruptDispatchNoEOI
 *     KiInterruptDispatchNoLock
 *     KiInterruptDispatchNoLockNoEtw
 *     KiInvalidOpcodeFault
 *     KiIpiInterrupt
 *     KiPageFault
 *     KiRestoreSetContextState
 *     KiSpuriousDispatchNoEOI
 *     KiSwInterrupt
 *     KiSystemCall64
 *     KiVirtualizationException
 *     KiVmbusInterruptDispatch
 *     KxIsrLinkage
 *     KxMcheckAlternateReturn
 *     KxStartUserThread
 *     NtCallEnclave
 *     NtContinueEx
 *     NtRaiseException
 * Callees:
 *     KeContextToKframes
 *     KiCopyCounters
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiUpdateStibpPairing
 */

/*
 * Hex-Rays decompilation failed for KiRestoreSetContextState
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
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * mov     rcx, gs:188h
 * mov     rcx, [rcx+6A8h]
 * mov     [rsp+138h+var_118], 1
 * mov     r9d, [rcx+30h]
 * mov     r8, rcx
 * mov     rdx, rsp
 * lea     rcx, [rbp-80h]
 * call    KeContextToKframes
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * mov     rcx, gs:188h
 * lock btr dword ptr [rcx], 1Bh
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
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406BC197
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * xor     ecx, ecx
 * rdsspq  rcx
 * test    rcx, rcx
 * jz      short loc_1406BC1AD
 * mov     ecx, 1
 * incsspq rcx
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406BC44D
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406BC1C6
 * stac
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406BC1EB
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406BC1EB
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406BC1FE
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406BC238
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406BC238
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406BC267
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406BC282
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406BC3CA
 * call    loc_1406BC3A6
 * add     rsp, 8
 * call    loc_1406BC3AF
 * add     rsp, 8
 * call    loc_1406BC298
 * add     rsp, 8
 * call    loc_1406BC2A1
 * add     rsp, 8
 * call    loc_1406BC2AA
 * add     rsp, 8
 * call    loc_1406BC2B3
 * add     rsp, 8
 * call    loc_1406BC2BC
 * add     rsp, 8
 * call    loc_1406BC2C5
 * add     rsp, 8
 * call    loc_1406BC2CE
 * add     rsp, 8
 * call    loc_1406BC2D7
 * add     rsp, 8
 * call    loc_1406BC2E0
 * add     rsp, 8
 * call    loc_1406BC2E9
 * add     rsp, 8
 * call    loc_1406BC2F2
 * add     rsp, 8
 * call    loc_1406BC2FB
 * add     rsp, 8
 * call    loc_1406BC304
 * add     rsp, 8
 * call    loc_1406BC30D
 * add     rsp, 8
 * call    loc_1406BC316
 * add     rsp, 8
 * call    loc_1406BC31F
 * add     rsp, 8
 * call    loc_1406BC328
 * add     rsp, 8
 * call    loc_1406BC331
 * add     rsp, 8
 * call    loc_1406BC33A
 * add     rsp, 8
 * call    loc_1406BC343
 * add     rsp, 8
 * call    loc_1406BC34C
 * add     rsp, 8
 * call    loc_1406BC355
 * add     rsp, 8
 * call    loc_1406BC35E
 * add     rsp, 8
 * call    loc_1406BC367
 * add     rsp, 8
 * call    loc_1406BC370
 * add     rsp, 8
 * call    loc_1406BC379
 * add     rsp, 8
 * call    loc_1406BC382
 * add     rsp, 8
 * call    loc_1406BC38B
 * add     rsp, 8
 * call    loc_1406BC394
 * add     rsp, 8
 * call    loc_1406BC39D
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BC3CA
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406BC3E3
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
 * jz      short loc_1406BC436
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406BC448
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
 * retn
 */

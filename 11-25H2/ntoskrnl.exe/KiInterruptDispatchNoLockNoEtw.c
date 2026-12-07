/*
 * XREFs of KiInterruptDispatchNoLockNoEtw
 * Callers:
 *     KiInterruptDispatchNoLockNoEtw
 * Callees:
 *     HalPerformEndOfInterrupt
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiEndInterruptCycleAccumulation
 *     KiInitiateUserApc
 *     KiInterruptDispatchNoLockNoEtw
 *     KiInterruptSubDispatchNoLockNoEtw
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiInterruptDispatchNoLockNoEtw
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rcx, gs:9158h
 * mov     rax, rcx
 * mov     edx, cs:KeIsrStackSize
 * sub     rax, rdx
 * mov     rdx, rsp
 * cmp     rax, rsp
 * ja      short loc_1406BC142
 * cmp     rsp, rcx
 * jb      short loc_1406BC14E
 * cmp     cs:KiBugCheckActive, 0
 * jnz     short loc_1406BC14E
 * mov     rsp, rcx
 * sub     rsp, 20h
 * mov     [rsp+20h+var_10], rdx
 * call    KiInterruptSubDispatchNoLockNoEtw
 * mov     rsp, [rsp+20h+var_10]
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * mov     rcx, gs:20h
 * movzx   edx, byte ptr [rbp-57h]
 * call    KiEndInterruptCycleAccumulation
 * test    al, al
 * jz      short loc_1406BC184
 * call    KiDpcInterruptBypass
 * movzx   ecx, byte ptr [rbp-57h]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406BC198
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406BC19C
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D0h]
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406BC4AB
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406BC1BC
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406BC1E9
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406BC1BC
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406BC1FC
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp-50h]
 * jnz     short loc_1406BC1BC
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406BC20E
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406BC224
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406BC249
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406BC249
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406BC25C
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406BC296
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406BC296
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406BC2C5
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406BC2E0
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406BC428
 * call    loc_1406BC404
 * add     rsp, 8
 * call    loc_1406BC40D
 * add     rsp, 8
 * call    loc_1406BC2F6
 * add     rsp, 8
 * call    loc_1406BC2FF
 * add     rsp, 8
 * call    loc_1406BC308
 * add     rsp, 8
 * call    loc_1406BC311
 * add     rsp, 8
 * call    loc_1406BC31A
 * add     rsp, 8
 * call    loc_1406BC323
 * add     rsp, 8
 * call    loc_1406BC32C
 * add     rsp, 8
 * call    loc_1406BC335
 * add     rsp, 8
 * call    loc_1406BC33E
 * add     rsp, 8
 * call    loc_1406BC347
 * add     rsp, 8
 * call    loc_1406BC350
 * add     rsp, 8
 * call    loc_1406BC359
 * add     rsp, 8
 * call    loc_1406BC362
 * add     rsp, 8
 * call    loc_1406BC36B
 * add     rsp, 8
 * call    loc_1406BC374
 * add     rsp, 8
 * call    loc_1406BC37D
 * add     rsp, 8
 * call    loc_1406BC386
 * add     rsp, 8
 * call    loc_1406BC38F
 * add     rsp, 8
 * call    loc_1406BC398
 * add     rsp, 8
 * call    loc_1406BC3A1
 * add     rsp, 8
 * call    loc_1406BC3AA
 * add     rsp, 8
 * call    loc_1406BC3B3
 * add     rsp, 8
 * call    loc_1406BC3BC
 * add     rsp, 8
 * call    loc_1406BC3C5
 * add     rsp, 8
 * call    loc_1406BC3CE
 * add     rsp, 8
 * call    loc_1406BC3D7
 * add     rsp, 8
 * call    loc_1406BC3E0
 * add     rsp, 8
 * call    loc_1406BC3E9
 * add     rsp, 8
 * call    loc_1406BC3F2
 * add     rsp, 8
 * call    loc_1406BC3FB
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BC428
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406BC441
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
 * jz      short loc_1406BC494
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406BC4A6
 * verw    [rsp-1C8h+arg_1E0]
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

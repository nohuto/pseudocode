/*
 * XREFs of KiChainedDispatch
 * Callers:
 *     KiChainedDispatch
 * Callees:
 *     HalPerformEndOfInterrupt
 *     KiChainedDispatch
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiEndInterruptCycleAccumulation
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiScanInterruptObjectList
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiChainedDispatch
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rcx, gs:9158h
 * mov     rax, rcx
 * mov     edx, cs:KeIsrStackSize
 * sub     rax, rdx
 * mov     rdx, rsp
 * cmp     rax, rsp
 * ja      short loc_1406BB2D2
 * cmp     rsp, rcx
 * jb      short loc_1406BB2DE
 * cmp     cs:KiBugCheckActive, 0
 * jnz     short loc_1406BB2DE
 * mov     rsp, rcx
 * sub     rsp, 20h
 * mov     [rsp+20h+var_10], rdx
 * call    KiScanInterruptObjectList
 * mov     rsp, [rsp+20h+var_10]
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * mov     rcx, gs:20h
 * movzx   edx, byte ptr [rbp-57h]
 * call    KiEndInterruptCycleAccumulation
 * test    al, al
 * jz      short loc_1406BB314
 * call    KiDpcInterruptBypass
 * movzx   ecx, byte ptr [rbp-57h]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406BB328
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406BB32C
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D0h]
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406BB63B
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406BB34C
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406BB379
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406BB34C
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406BB38C
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp-50h]
 * jnz     short loc_1406BB34C
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406BB39E
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406BB3B4
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406BB3D9
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406BB3D9
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406BB3EC
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406BB426
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406BB426
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406BB455
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406BB470
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406BB5B8
 * call    loc_1406BB594
 * add     rsp, 8
 * call    loc_1406BB59D
 * add     rsp, 8
 * call    loc_1406BB486
 * add     rsp, 8
 * call    loc_1406BB48F
 * add     rsp, 8
 * call    loc_1406BB498
 * add     rsp, 8
 * call    loc_1406BB4A1
 * add     rsp, 8
 * call    loc_1406BB4AA
 * add     rsp, 8
 * call    loc_1406BB4B3
 * add     rsp, 8
 * call    loc_1406BB4BC
 * add     rsp, 8
 * call    loc_1406BB4C5
 * add     rsp, 8
 * call    loc_1406BB4CE
 * add     rsp, 8
 * call    loc_1406BB4D7
 * add     rsp, 8
 * call    loc_1406BB4E0
 * add     rsp, 8
 * call    loc_1406BB4E9
 * add     rsp, 8
 * call    loc_1406BB4F2
 * add     rsp, 8
 * call    loc_1406BB4FB
 * add     rsp, 8
 * call    loc_1406BB504
 * add     rsp, 8
 * call    loc_1406BB50D
 * add     rsp, 8
 * call    loc_1406BB516
 * add     rsp, 8
 * call    loc_1406BB51F
 * add     rsp, 8
 * call    loc_1406BB528
 * add     rsp, 8
 * call    loc_1406BB531
 * add     rsp, 8
 * call    loc_1406BB53A
 * add     rsp, 8
 * call    loc_1406BB543
 * add     rsp, 8
 * call    loc_1406BB54C
 * add     rsp, 8
 * call    loc_1406BB555
 * add     rsp, 8
 * call    loc_1406BB55E
 * add     rsp, 8
 * call    loc_1406BB567
 * add     rsp, 8
 * call    loc_1406BB570
 * add     rsp, 8
 * call    loc_1406BB579
 * add     rsp, 8
 * call    loc_1406BB582
 * add     rsp, 8
 * call    loc_1406BB58B
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BB5B8
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406BB5D1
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
 * jz      short loc_1406BB624
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406BB636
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

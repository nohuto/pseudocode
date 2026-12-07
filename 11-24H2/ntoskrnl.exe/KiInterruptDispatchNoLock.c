/*
 * XREFs of KiInterruptDispatchNoLock
 * Callers:
 *     KiInterruptDispatchNoLock
 * Callees:
 *     HalPerformEndOfInterrupt
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiEndInterruptCycleAccumulation
 *     KiInitiateUserApc
 *     KiInterruptDispatchNoLock
 *     KiInterruptSubDispatchNoLock
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiInterruptDispatchNoLock
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rcx, gs:9158h
 * mov     rax, rcx
 * mov     edx, cs:KeIsrStackSize
 * sub     rax, rdx
 * mov     rdx, rsp
 * cmp     rax, rsp
 * ja      short loc_1406BE332
 * cmp     rsp, rcx
 * jb      short loc_1406BE33E
 * cmp     cs:KiBugCheckActive, 0
 * jnz     short loc_1406BE33E
 * mov     rsp, rcx
 * sub     rsp, 20h
 * mov     [rsp+20h+var_10], rdx
 * call    KiInterruptSubDispatchNoLock
 * mov     rsp, [rsp+20h+var_10]
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * mov     rcx, gs:20h
 * movzx   edx, byte ptr [rbp-57h]
 * call    KiEndInterruptCycleAccumulation
 * test    al, al
 * jz      short loc_1406BE374
 * call    KiDpcInterruptBypass
 * movzx   ecx, byte ptr [rbp-57h]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406BE388
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406BE38C
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D0h]
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406BE69B
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406BE3AC
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406BE3D9
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406BE3AC
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406BE3EC
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp-50h]
 * jnz     short loc_1406BE3AC
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406BE3FE
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406BE414
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406BE439
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406BE439
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406BE44C
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406BE486
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406BE486
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406BE4B5
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406BE4D0
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406BE618
 * call    loc_1406BE5F4
 * add     rsp, 8
 * call    loc_1406BE5FD
 * add     rsp, 8
 * call    loc_1406BE4E6
 * add     rsp, 8
 * call    loc_1406BE4EF
 * add     rsp, 8
 * call    loc_1406BE4F8
 * add     rsp, 8
 * call    loc_1406BE501
 * add     rsp, 8
 * call    loc_1406BE50A
 * add     rsp, 8
 * call    loc_1406BE513
 * add     rsp, 8
 * call    loc_1406BE51C
 * add     rsp, 8
 * call    loc_1406BE525
 * add     rsp, 8
 * call    loc_1406BE52E
 * add     rsp, 8
 * call    loc_1406BE537
 * add     rsp, 8
 * call    loc_1406BE540
 * add     rsp, 8
 * call    loc_1406BE549
 * add     rsp, 8
 * call    loc_1406BE552
 * add     rsp, 8
 * call    loc_1406BE55B
 * add     rsp, 8
 * call    loc_1406BE564
 * add     rsp, 8
 * call    loc_1406BE56D
 * add     rsp, 8
 * call    loc_1406BE576
 * add     rsp, 8
 * call    loc_1406BE57F
 * add     rsp, 8
 * call    loc_1406BE588
 * add     rsp, 8
 * call    loc_1406BE591
 * add     rsp, 8
 * call    loc_1406BE59A
 * add     rsp, 8
 * call    loc_1406BE5A3
 * add     rsp, 8
 * call    loc_1406BE5AC
 * add     rsp, 8
 * call    loc_1406BE5B5
 * add     rsp, 8
 * call    loc_1406BE5BE
 * add     rsp, 8
 * call    loc_1406BE5C7
 * add     rsp, 8
 * call    loc_1406BE5D0
 * add     rsp, 8
 * call    loc_1406BE5D9
 * add     rsp, 8
 * call    loc_1406BE5E2
 * add     rsp, 8
 * call    loc_1406BE5EB
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BE618
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406BE631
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
 * jz      short loc_1406BE684
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406BE696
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

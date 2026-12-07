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
 * ja      short loc_1406BE712
 * cmp     rsp, rcx
 * jb      short loc_1406BE71E
 * cmp     cs:KiBugCheckActive, 0
 * jnz     short loc_1406BE71E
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
 * jz      short loc_1406BE754
 * call    KiDpcInterruptBypass
 * movzx   ecx, byte ptr [rbp-57h]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406BE768
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406BE76C
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D0h]
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406BEA7B
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406BE78C
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406BE7B9
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406BE78C
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406BE7CC
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp-50h]
 * jnz     short loc_1406BE78C
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406BE7DE
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406BE7F4
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406BE819
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406BE819
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406BE82C
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406BE866
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406BE866
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406BE895
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406BE8B0
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406BE9F8
 * call    loc_1406BE9D4
 * add     rsp, 8
 * call    loc_1406BE9DD
 * add     rsp, 8
 * call    loc_1406BE8C6
 * add     rsp, 8
 * call    loc_1406BE8CF
 * add     rsp, 8
 * call    loc_1406BE8D8
 * add     rsp, 8
 * call    loc_1406BE8E1
 * add     rsp, 8
 * call    loc_1406BE8EA
 * add     rsp, 8
 * call    loc_1406BE8F3
 * add     rsp, 8
 * call    loc_1406BE8FC
 * add     rsp, 8
 * call    loc_1406BE905
 * add     rsp, 8
 * call    loc_1406BE90E
 * add     rsp, 8
 * call    loc_1406BE917
 * add     rsp, 8
 * call    loc_1406BE920
 * add     rsp, 8
 * call    loc_1406BE929
 * add     rsp, 8
 * call    loc_1406BE932
 * add     rsp, 8
 * call    loc_1406BE93B
 * add     rsp, 8
 * call    loc_1406BE944
 * add     rsp, 8
 * call    loc_1406BE94D
 * add     rsp, 8
 * call    loc_1406BE956
 * add     rsp, 8
 * call    loc_1406BE95F
 * add     rsp, 8
 * call    loc_1406BE968
 * add     rsp, 8
 * call    loc_1406BE971
 * add     rsp, 8
 * call    loc_1406BE97A
 * add     rsp, 8
 * call    loc_1406BE983
 * add     rsp, 8
 * call    loc_1406BE98C
 * add     rsp, 8
 * call    loc_1406BE995
 * add     rsp, 8
 * call    loc_1406BE99E
 * add     rsp, 8
 * call    loc_1406BE9A7
 * add     rsp, 8
 * call    loc_1406BE9B0
 * add     rsp, 8
 * call    loc_1406BE9B9
 * add     rsp, 8
 * call    loc_1406BE9C2
 * add     rsp, 8
 * call    loc_1406BE9CB
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BE9F8
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406BEA11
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
 * jz      short loc_1406BEA64
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406BEA76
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

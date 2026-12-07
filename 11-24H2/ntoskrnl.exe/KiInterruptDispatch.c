/*
 * XREFs of KiInterruptDispatch
 * Callers:
 *     KiInterruptDispatch
 * Callees:
 *     HalPerformEndOfInterrupt
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiEndInterruptCycleAccumulation
 *     KiInitiateUserApc
 *     KiInterruptDispatch
 *     KiInterruptSubDispatch
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiInterruptDispatch
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rcx, gs:9158h
 * mov     rax, rcx
 * mov     edx, cs:KeIsrStackSize
 * sub     rax, rdx
 * mov     rdx, rsp
 * cmp     rax, rsp
 * ja      short loc_1406BDF52
 * cmp     rsp, rcx
 * jb      short loc_1406BDF5E
 * cmp     cs:KiBugCheckActive, 0
 * jnz     short loc_1406BDF5E
 * mov     rsp, rcx
 * sub     rsp, 20h
 * mov     [rsp+20h+var_10], rdx
 * call    KiInterruptSubDispatch
 * mov     rsp, [rsp+20h+var_10]
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * mov     rcx, gs:20h
 * movzx   edx, byte ptr [rbp-57h]
 * call    KiEndInterruptCycleAccumulation
 * test    al, al
 * jz      short loc_1406BDF94
 * call    KiDpcInterruptBypass
 * movzx   ecx, byte ptr [rbp-57h]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406BDFA8
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406BDFAC
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D0h]
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406BE2BB
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406BDFCC
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406BDFF9
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406BDFCC
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406BE00C
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp-50h]
 * jnz     short loc_1406BDFCC
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406BE01E
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406BE034
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406BE059
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406BE059
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406BE06C
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406BE0A6
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406BE0A6
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406BE0D5
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406BE0F0
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406BE238
 * call    loc_1406BE214
 * add     rsp, 8
 * call    loc_1406BE21D
 * add     rsp, 8
 * call    loc_1406BE106
 * add     rsp, 8
 * call    loc_1406BE10F
 * add     rsp, 8
 * call    loc_1406BE118
 * add     rsp, 8
 * call    loc_1406BE121
 * add     rsp, 8
 * call    loc_1406BE12A
 * add     rsp, 8
 * call    loc_1406BE133
 * add     rsp, 8
 * call    loc_1406BE13C
 * add     rsp, 8
 * call    loc_1406BE145
 * add     rsp, 8
 * call    loc_1406BE14E
 * add     rsp, 8
 * call    loc_1406BE157
 * add     rsp, 8
 * call    loc_1406BE160
 * add     rsp, 8
 * call    loc_1406BE169
 * add     rsp, 8
 * call    loc_1406BE172
 * add     rsp, 8
 * call    loc_1406BE17B
 * add     rsp, 8
 * call    loc_1406BE184
 * add     rsp, 8
 * call    loc_1406BE18D
 * add     rsp, 8
 * call    loc_1406BE196
 * add     rsp, 8
 * call    loc_1406BE19F
 * add     rsp, 8
 * call    loc_1406BE1A8
 * add     rsp, 8
 * call    loc_1406BE1B1
 * add     rsp, 8
 * call    loc_1406BE1BA
 * add     rsp, 8
 * call    loc_1406BE1C3
 * add     rsp, 8
 * call    loc_1406BE1CC
 * add     rsp, 8
 * call    loc_1406BE1D5
 * add     rsp, 8
 * call    loc_1406BE1DE
 * add     rsp, 8
 * call    loc_1406BE1E7
 * add     rsp, 8
 * call    loc_1406BE1F0
 * add     rsp, 8
 * call    loc_1406BE1F9
 * add     rsp, 8
 * call    loc_1406BE202
 * add     rsp, 8
 * call    loc_1406BE20B
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BE238
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406BE251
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
 * jz      short loc_1406BE2A4
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406BE2B6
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

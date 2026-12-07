/*
 * XREFs of KiSpuriousDispatchNoEOI
 * Callers:
 *     KiSpuriousDispatchNoEOI
 * Callees:
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiEndInterruptCycleAccumulation
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSpuriousDispatchNoEOI
 *     KiStartInterruptCycleAccumulation
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiSpuriousDispatchNoEOI
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * mov     ecx, 0Fh
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406BC8F5
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406BC8FD
 * mov     rax, cr8
 * mov     cr8, rcx
 * mov     [rbp-57h], al
 * mov     rcx, gs:20h
 * xor     edx, edx
 * call    KiStartInterruptCycleAccumulation
 * sti
 * inc     dword ptr [rsi+74h]
 * cli
 * mov     rcx, gs:20h
 * movzx   edx, byte ptr [rbp-57h]
 * call    KiEndInterruptCycleAccumulation
 * test    al, al
 * jz      short loc_1406BC930
 * call    KiDpcInterruptBypass
 * movzx   ecx, byte ptr [rbp-57h]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406BC944
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406BC948
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D0h]
 * cli
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406BCC58
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406BC969
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406BC996
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406BC969
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406BC9A9
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp-50h]
 * jnz     short loc_1406BC969
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406BC9BB
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406BC9D1
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406BC9F6
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406BC9F6
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406BCA09
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406BCA43
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406BCA43
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406BCA72
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406BCA8D
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406BCBD5
 * call    loc_1406BCBB1
 * add     rsp, 8
 * call    loc_1406BCBBA
 * add     rsp, 8
 * call    loc_1406BCAA3
 * add     rsp, 8
 * call    loc_1406BCAAC
 * add     rsp, 8
 * call    loc_1406BCAB5
 * add     rsp, 8
 * call    loc_1406BCABE
 * add     rsp, 8
 * call    loc_1406BCAC7
 * add     rsp, 8
 * call    loc_1406BCAD0
 * add     rsp, 8
 * call    loc_1406BCAD9
 * add     rsp, 8
 * call    loc_1406BCAE2
 * add     rsp, 8
 * call    loc_1406BCAEB
 * add     rsp, 8
 * call    loc_1406BCAF4
 * add     rsp, 8
 * call    loc_1406BCAFD
 * add     rsp, 8
 * call    loc_1406BCB06
 * add     rsp, 8
 * call    loc_1406BCB0F
 * add     rsp, 8
 * call    loc_1406BCB18
 * add     rsp, 8
 * call    loc_1406BCB21
 * add     rsp, 8
 * call    loc_1406BCB2A
 * add     rsp, 8
 * call    loc_1406BCB33
 * add     rsp, 8
 * call    loc_1406BCB3C
 * add     rsp, 8
 * call    loc_1406BCB45
 * add     rsp, 8
 * call    loc_1406BCB4E
 * add     rsp, 8
 * call    loc_1406BCB57
 * add     rsp, 8
 * call    loc_1406BCB60
 * add     rsp, 8
 * call    loc_1406BCB69
 * add     rsp, 8
 * call    loc_1406BCB72
 * add     rsp, 8
 * call    loc_1406BCB7B
 * add     rsp, 8
 * call    loc_1406BCB84
 * add     rsp, 8
 * call    loc_1406BCB8D
 * add     rsp, 8
 * call    loc_1406BCB96
 * add     rsp, 8
 * call    loc_1406BCB9F
 * add     rsp, 8
 * call    loc_1406BCBA8
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BCBD5
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406BCBEE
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
 * jz      short loc_1406BCC41
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406BCC53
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

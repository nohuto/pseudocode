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
 * jz      short loc_1406BEEC5
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406BEECD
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
 * jz      short loc_1406BEF00
 * call    KiDpcInterruptBypass
 * movzx   ecx, byte ptr [rbp-57h]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406BEF14
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406BEF18
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D0h]
 * cli
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406BF228
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406BEF39
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406BEF66
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406BEF39
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406BEF79
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp-50h]
 * jnz     short loc_1406BEF39
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406BEF8B
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406BEFA1
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406BEFC6
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406BEFC6
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406BEFD9
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406BF013
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406BF013
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406BF042
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406BF05D
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406BF1A5
 * call    loc_1406BF181
 * add     rsp, 8
 * call    loc_1406BF18A
 * add     rsp, 8
 * call    loc_1406BF073
 * add     rsp, 8
 * call    loc_1406BF07C
 * add     rsp, 8
 * call    loc_1406BF085
 * add     rsp, 8
 * call    loc_1406BF08E
 * add     rsp, 8
 * call    loc_1406BF097
 * add     rsp, 8
 * call    loc_1406BF0A0
 * add     rsp, 8
 * call    loc_1406BF0A9
 * add     rsp, 8
 * call    loc_1406BF0B2
 * add     rsp, 8
 * call    loc_1406BF0BB
 * add     rsp, 8
 * call    loc_1406BF0C4
 * add     rsp, 8
 * call    loc_1406BF0CD
 * add     rsp, 8
 * call    loc_1406BF0D6
 * add     rsp, 8
 * call    loc_1406BF0DF
 * add     rsp, 8
 * call    loc_1406BF0E8
 * add     rsp, 8
 * call    loc_1406BF0F1
 * add     rsp, 8
 * call    loc_1406BF0FA
 * add     rsp, 8
 * call    loc_1406BF103
 * add     rsp, 8
 * call    loc_1406BF10C
 * add     rsp, 8
 * call    loc_1406BF115
 * add     rsp, 8
 * call    loc_1406BF11E
 * add     rsp, 8
 * call    loc_1406BF127
 * add     rsp, 8
 * call    loc_1406BF130
 * add     rsp, 8
 * call    loc_1406BF139
 * add     rsp, 8
 * call    loc_1406BF142
 * add     rsp, 8
 * call    loc_1406BF14B
 * add     rsp, 8
 * call    loc_1406BF154
 * add     rsp, 8
 * call    loc_1406BF15D
 * add     rsp, 8
 * call    loc_1406BF166
 * add     rsp, 8
 * call    loc_1406BF16F
 * add     rsp, 8
 * call    loc_1406BF178
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BF1A5
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406BF1BE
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
 * jz      short loc_1406BF211
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406BF223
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

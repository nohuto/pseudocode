/*
 * XREFs of KiDpcInterrupt
 * Callers:
 *     KiDpcInterrupt
 *     KiDpcInterruptShadow
 * Callees:
 *     HalPerformEndOfInterrupt
 *     KiCopyCounters
 *     KiDispatchInterrupt
 *     KiDpcInterrupt
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiSynchronizeUserIsolationDomainExit
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiDpcInterrupt
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * sub     rsp, 8
 * push    rbp
 * push    rsi
 * sub     rsp, 150h
 * lea     rbp, [rsp+80h]
 * mov     byte ptr [rbp+0E8h+var_13F+2], 0
 * mov     [rbp+0E8h+var_13F+7], rax
 * mov     [rbp+0E8h+var_130], rcx
 * mov     [rbp+0E8h+var_128], rdx
 * mov     [rbp+0E8h+var_120], r8
 * mov     [rbp+0E8h+var_118], r9
 * mov     [rbp+0E8h+var_110], r10
 * mov     [rbp+0E8h+var_108], r11
 * test    [rbp+0E8h+arg_0], 1
 * jnz     short loc_1406C0726
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C070F
 * lfence
 * jmp     loc_1406C0997
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C0997
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C0732
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C0762
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C0762
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     r10, gs:188h
 * mov     rcx, gs:188h
 * mov     rcx, [rcx+220h]
 * mov     rcx, [rcx+760h]
 * mov     gs:850h, rcx
 * mov     cx, gs:862h
 * mov     gs:864h, cx
 * mov     cl, gs:858h
 * mov     gs:85Ah, cl
 * movzx   eax, word ptr gs:868h
 * cmp     gs:866h, ax
 * jz      short loc_1406C07D3
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C07FB
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C093E
 * call    loc_1406C091A
 * add     rsp, 8
 * call    loc_1406C0923
 * add     rsp, 8
 * call    loc_1406C080C
 * add     rsp, 8
 * call    loc_1406C0815
 * add     rsp, 8
 * call    loc_1406C081E
 * add     rsp, 8
 * call    loc_1406C0827
 * add     rsp, 8
 * call    loc_1406C0830
 * add     rsp, 8
 * call    loc_1406C0839
 * add     rsp, 8
 * call    loc_1406C0842
 * add     rsp, 8
 * call    loc_1406C084B
 * add     rsp, 8
 * call    loc_1406C0854
 * add     rsp, 8
 * call    loc_1406C085D
 * add     rsp, 8
 * call    loc_1406C0866
 * add     rsp, 8
 * call    loc_1406C086F
 * add     rsp, 8
 * call    loc_1406C0878
 * add     rsp, 8
 * call    loc_1406C0881
 * add     rsp, 8
 * call    loc_1406C088A
 * add     rsp, 8
 * call    loc_1406C0893
 * add     rsp, 8
 * call    loc_1406C089C
 * add     rsp, 8
 * call    loc_1406C08A5
 * add     rsp, 8
 * call    loc_1406C08AE
 * add     rsp, 8
 * call    loc_1406C08B7
 * add     rsp, 8
 * call    loc_1406C08C0
 * add     rsp, 8
 * call    loc_1406C08C9
 * add     rsp, 8
 * call    loc_1406C08D2
 * add     rsp, 8
 * call    loc_1406C08DB
 * add     rsp, 8
 * call    loc_1406C08E4
 * add     rsp, 8
 * call    loc_1406C08ED
 * add     rsp, 8
 * call    loc_1406C08F6
 * add     rsp, 8
 * call    loc_1406C08FF
 * add     rsp, 8
 * call    loc_1406C0908
 * add     rsp, 8
 * call    loc_1406C0911
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C093E
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C094E
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C0982
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C0982
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C0982
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C0997
 * call    KiSaveDebugRegisterState
 * cld
 * stmxcsr dword ptr [rbp+0E8h+var_13F+3]
 * ldmxcsr dword ptr gs:180h
 * movaps  [rbp+0E8h+var_F8], xmm0
 * movaps  [rbp+0E8h+var_E8], xmm1
 * movaps  [rbp+0E8h+var_D8], xmm2
 * movaps  [rbp+0E8h+var_C8], xmm3
 * movaps  [rbp+0E8h+var_B8], xmm4
 * movaps  [rbp+0E8h+var_A8], xmm5
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1406C09DB
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C09DB
 * call    KiSynchronizeUserIsolationDomainExit
 * xor     esi, esi
 * inc     dword ptr gs:87C0h
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C09F1
 * clac
 * test    cs:KiAmdTprLowerInterruptDelayDynamicWorkaround, 1
 * jz      short loc_1406C0A1E
 * btr     dword ptr gs:228h, 2
 * cmp     dword ptr gs:228h, 0
 * jnz     short loc_1406C0A1E
 * mov     ecx, 0C0010015h
 * rdmsr
 * btr     edx, 0
 * jnb     short loc_1406C0A1E
 * wrmsr
 * mov     ecx, 2
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406C0A33
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406C0A3B
 * mov     rax, cr8
 * mov     cr8, rcx
 * mov     byte ptr [rbp+0E8h+var_13F], al
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * sti
 * cmp     byte ptr gs:187h, 0
 * jnz     short loc_1406C0A5F
 * mov     rcx, [rbp+0E8h+var_13F]
 * lea     rdx, [rbp+0E8h+var_168]
 * call    KiDispatchInterrupt
 * cli
 * movzx   ecx, byte ptr [rbp+0E8h+var_13F]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406C0A74
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406C0A78
 * mov     cr8, rcx
 * mov     rsi, [rbp+0E8h+var_18]
 * cli
 * test    [rbp+0E8h+arg_0], 1
 * jz      loc_1406C0D88
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C0A99
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406C0AC6
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406C0A99
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406C0AD9
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp+0E8h+var_13F+7]
 * jnz     short loc_1406C0A99
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406C0AEB
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406C0B01
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406C0B26
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406C0B26
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp+0E8h+var_13F+3]
 * cmp     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C0B39
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406C0B73
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406C0B73
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406C0BA2
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406C0BBD
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406C0D05
 * call    loc_1406C0CE1
 * add     rsp, 8
 * call    loc_1406C0CEA
 * add     rsp, 8
 * call    loc_1406C0BD3
 * add     rsp, 8
 * call    loc_1406C0BDC
 * add     rsp, 8
 * call    loc_1406C0BE5
 * add     rsp, 8
 * call    loc_1406C0BEE
 * add     rsp, 8
 * call    loc_1406C0BF7
 * add     rsp, 8
 * call    loc_1406C0C00
 * add     rsp, 8
 * call    loc_1406C0C09
 * add     rsp, 8
 * call    loc_1406C0C12
 * add     rsp, 8
 * call    loc_1406C0C1B
 * add     rsp, 8
 * call    loc_1406C0C24
 * add     rsp, 8
 * call    loc_1406C0C2D
 * add     rsp, 8
 * call    loc_1406C0C36
 * add     rsp, 8
 * call    loc_1406C0C3F
 * add     rsp, 8
 * call    loc_1406C0C48
 * add     rsp, 8
 * call    loc_1406C0C51
 * add     rsp, 8
 * call    loc_1406C0C5A
 * add     rsp, 8
 * call    loc_1406C0C63
 * add     rsp, 8
 * call    loc_1406C0C6C
 * add     rsp, 8
 * call    loc_1406C0C75
 * add     rsp, 8
 * call    loc_1406C0C7E
 * add     rsp, 8
 * call    loc_1406C0C87
 * add     rsp, 8
 * call    loc_1406C0C90
 * add     rsp, 8
 * call    loc_1406C0C99
 * add     rsp, 8
 * call    loc_1406C0CA2
 * add     rsp, 8
 * call    loc_1406C0CAB
 * add     rsp, 8
 * call    loc_1406C0CB4
 * add     rsp, 8
 * call    loc_1406C0CBD
 * add     rsp, 8
 * call    loc_1406C0CC6
 * add     rsp, 8
 * call    loc_1406C0CCF
 * add     rsp, 8
 * call    loc_1406C0CD8
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C0D05
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406C0D1E
 * xor     eax, eax
 * xor     edx, edx
 * mov     ecx, 1
 * div     rcx
 * movaps  xmm0, [rbp+0E8h+var_F8]
 * movaps  xmm1, [rbp+0E8h+var_E8]
 * movaps  xmm2, [rbp+0E8h+var_D8]
 * movaps  xmm3, [rbp+0E8h+var_C8]
 * movaps  xmm4, [rbp+0E8h+var_B8]
 * movaps  xmm5, [rbp+0E8h+var_A8]
 * mov     r11, [rbp+0E8h+var_108]
 * mov     r10, [rbp+0E8h+var_110]
 * mov     r9, [rbp+0E8h+var_118]
 * mov     r8, [rbp+0E8h+var_120]
 * mov     rdx, [rbp+0E8h+var_128]
 * mov     rcx, [rbp+0E8h+var_130]
 * mov     rax, [rbp+0E8h+var_13F+7]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0E8h+var_10]
 * add     rsp, 0E8h
 * test    cs:KiKvaShadow, 1
 * jz      short loc_1406C0D71
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406C0D83
 * verw    [rsp+arg_18]
 * swapgs
 * iretq
 * ldmxcsr dword ptr [rbp+0E8h+var_13F+3]
 * movaps  xmm0, [rbp+0E8h+var_F8]
 * movaps  xmm1, [rbp+0E8h+var_E8]
 * movaps  xmm2, [rbp+0E8h+var_D8]
 * movaps  xmm3, [rbp+0E8h+var_C8]
 * movaps  xmm4, [rbp+0E8h+var_B8]
 * movaps  xmm5, [rbp+0E8h+var_A8]
 * mov     r11, [rbp+0E8h+var_108]
 * mov     r10, [rbp+0E8h+var_110]
 * mov     r9, [rbp+0E8h+var_118]
 * mov     r8, [rbp+0E8h+var_120]
 * mov     rdx, [rbp+0E8h+var_128]
 * mov     rcx, [rbp+0E8h+var_130]
 * mov     rax, [rbp+0E8h+var_13F+7]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0E8h+var_10]
 * add     rsp, 0E8h
 * iretq
 */

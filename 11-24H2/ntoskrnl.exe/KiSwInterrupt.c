/*
 * XREFs of KiSwInterrupt
 * Callers:
 *     KiSwInterrupt
 *     KiSwInterruptShadow
 * Callees:
 *     HalPerformEndOfInterrupt
 *     KeWakeProcessor
 *     KiCheckForSListAddress
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiEndInterruptCycleAccumulation
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSaveDebugRegisterState
 *     KiStartInterruptCycleAccumulation
 *     KiSwInterrupt
 *     KiSwInterruptDispatch
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiSynchronizeUserIsolationDomainExit
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiSwInterrupt
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * sub     rsp, 8
 * push    rbp
 * push    rsi
 * sub     rsp, 150h
 * lea     rbp, [rsp+80h]
 * mov     [rbp+0E8h+var_13D], 0
 * mov     [rbp+0E8h+var_138], rax
 * mov     [rbp+0E8h+var_130], rcx
 * mov     [rbp+0E8h+var_128], rdx
 * mov     [rbp+0E8h+var_120], r8
 * mov     [rbp+0E8h+var_118], r9
 * mov     [rbp+0E8h+var_110], r10
 * mov     [rbp+0E8h+var_108], r11
 * test    [rbp+0E8h+arg_0], 1
 * jnz     short loc_1406C2596
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C257F
 * lfence
 * jmp     loc_1406C2807
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C2807
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C25A2
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C25D2
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C25D2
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
 * jz      short loc_1406C2643
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C266B
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C27AE
 * call    loc_1406C278A
 * add     rsp, 8
 * call    loc_1406C2793
 * add     rsp, 8
 * call    loc_1406C267C
 * add     rsp, 8
 * call    loc_1406C2685
 * add     rsp, 8
 * call    loc_1406C268E
 * add     rsp, 8
 * call    loc_1406C2697
 * add     rsp, 8
 * call    loc_1406C26A0
 * add     rsp, 8
 * call    loc_1406C26A9
 * add     rsp, 8
 * call    loc_1406C26B2
 * add     rsp, 8
 * call    loc_1406C26BB
 * add     rsp, 8
 * call    loc_1406C26C4
 * add     rsp, 8
 * call    loc_1406C26CD
 * add     rsp, 8
 * call    loc_1406C26D6
 * add     rsp, 8
 * call    loc_1406C26DF
 * add     rsp, 8
 * call    loc_1406C26E8
 * add     rsp, 8
 * call    loc_1406C26F1
 * add     rsp, 8
 * call    loc_1406C26FA
 * add     rsp, 8
 * call    loc_1406C2703
 * add     rsp, 8
 * call    loc_1406C270C
 * add     rsp, 8
 * call    loc_1406C2715
 * add     rsp, 8
 * call    loc_1406C271E
 * add     rsp, 8
 * call    loc_1406C2727
 * add     rsp, 8
 * call    loc_1406C2730
 * add     rsp, 8
 * call    loc_1406C2739
 * add     rsp, 8
 * call    loc_1406C2742
 * add     rsp, 8
 * call    loc_1406C274B
 * add     rsp, 8
 * call    loc_1406C2754
 * add     rsp, 8
 * call    loc_1406C275D
 * add     rsp, 8
 * call    loc_1406C2766
 * add     rsp, 8
 * call    loc_1406C276F
 * add     rsp, 8
 * call    loc_1406C2778
 * add     rsp, 8
 * call    loc_1406C2781
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C27AE
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C27BE
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C27F2
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C27F2
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C27F2
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C2807
 * call    KiSaveDebugRegisterState
 * cld
 * stmxcsr [rbp+0E8h+var_13C]
 * ldmxcsr dword ptr gs:180h
 * movaps  [rbp+0E8h+var_F8], xmm0
 * movaps  [rbp+0E8h+var_E8], xmm1
 * movaps  [rbp+0E8h+var_D8], xmm2
 * movaps  [rbp+0E8h+var_C8], xmm3
 * movaps  [rbp+0E8h+var_B8], xmm4
 * movaps  [rbp+0E8h+var_A8], xmm5
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1406C284B
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C284B
 * call    KiSynchronizeUserIsolationDomainExit
 * cmp     byte ptr gs:87DAh, 0
 * jz      short loc_1406C285B
 * call    KeWakeProcessor
 * lea     rax, ExpInterlockedPopEntrySListResume
 * cmp     rax, [rbp+0E8h]
 * jnb     short loc_1406C2884
 * lea     rax, ExpInterlockedPopEntrySListEnd
 * cmp     rax, [rbp+0E8h]
 * jb      short loc_1406C2884
 * lea     rcx, [rbp+0E8h+var_168]
 * call    KiCheckForSListAddress
 * xor     esi, esi
 * inc     dword ptr gs:87C0h
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C289A
 * clac
 * mov     ecx, 2
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406C28AF
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406C28B7
 * mov     rax, cr8
 * mov     cr8, rcx
 * mov     [rbp+0E8h+var_13F], al
 * mov     rcx, gs:20h
 * xor     edx, edx
 * call    KiStartInterruptCycleAccumulation
 * sti
 * lea     rcx, [rbp+0E8h+var_168]
 * call    KiSwInterruptDispatch
 * cli
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * mov     rcx, gs:20h
 * movzx   edx, [rbp+0E8h+var_13F]
 * call    KiEndInterruptCycleAccumulation
 * test    al, al
 * jz      short loc_1406C28F8
 * call    KiDpcInterruptBypass
 * movzx   ecx, [rbp+0E8h+var_13F]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406C290C
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406C2910
 * mov     cr8, rcx
 * mov     rsi, [rbp+0E8h+var_18]
 * cli
 * test    [rbp+0E8h+arg_0], 1
 * jz      loc_1406C2C20
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C2931
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406C295E
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406C2931
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406C2971
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp+0E8h+var_138]
 * jnz     short loc_1406C2931
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406C2983
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406C2999
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406C29BE
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406C29BE
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0E8h+var_13C]
 * cmp     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C29D1
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406C2A0B
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406C2A0B
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406C2A3A
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406C2A55
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406C2B9D
 * call    loc_1406C2B79
 * add     rsp, 8
 * call    loc_1406C2B82
 * add     rsp, 8
 * call    loc_1406C2A6B
 * add     rsp, 8
 * call    loc_1406C2A74
 * add     rsp, 8
 * call    loc_1406C2A7D
 * add     rsp, 8
 * call    loc_1406C2A86
 * add     rsp, 8
 * call    loc_1406C2A8F
 * add     rsp, 8
 * call    loc_1406C2A98
 * add     rsp, 8
 * call    loc_1406C2AA1
 * add     rsp, 8
 * call    loc_1406C2AAA
 * add     rsp, 8
 * call    loc_1406C2AB3
 * add     rsp, 8
 * call    loc_1406C2ABC
 * add     rsp, 8
 * call    loc_1406C2AC5
 * add     rsp, 8
 * call    loc_1406C2ACE
 * add     rsp, 8
 * call    loc_1406C2AD7
 * add     rsp, 8
 * call    loc_1406C2AE0
 * add     rsp, 8
 * call    loc_1406C2AE9
 * add     rsp, 8
 * call    loc_1406C2AF2
 * add     rsp, 8
 * call    loc_1406C2AFB
 * add     rsp, 8
 * call    loc_1406C2B04
 * add     rsp, 8
 * call    loc_1406C2B0D
 * add     rsp, 8
 * call    loc_1406C2B16
 * add     rsp, 8
 * call    loc_1406C2B1F
 * add     rsp, 8
 * call    loc_1406C2B28
 * add     rsp, 8
 * call    loc_1406C2B31
 * add     rsp, 8
 * call    loc_1406C2B3A
 * add     rsp, 8
 * call    loc_1406C2B43
 * add     rsp, 8
 * call    loc_1406C2B4C
 * add     rsp, 8
 * call    loc_1406C2B55
 * add     rsp, 8
 * call    loc_1406C2B5E
 * add     rsp, 8
 * call    loc_1406C2B67
 * add     rsp, 8
 * call    loc_1406C2B70
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C2B9D
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406C2BB6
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
 * mov     rax, [rbp+0E8h+var_138]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0E8h+var_10]
 * add     rsp, 0E8h
 * test    cs:KiKvaShadow, 1
 * jz      short loc_1406C2C09
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406C2C1B
 * verw    [rsp+arg_18]
 * swapgs
 * iretq
 * ldmxcsr [rbp+0E8h+var_13C]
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
 * mov     rax, [rbp+0E8h+var_138]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0E8h+var_10]
 * add     rsp, 0E8h
 * iretq
 */

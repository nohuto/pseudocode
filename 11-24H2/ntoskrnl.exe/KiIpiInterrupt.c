/*
 * XREFs of KiIpiInterrupt
 * Callers:
 *     KiIpiInterrupt
 *     KiIpiInterruptShadow
 * Callees:
 *     HalPerformEndOfInterrupt
 *     KeWakeProcessor
 *     KiCheckForSListAddress
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiEndInterruptCycleAccumulation
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiInitiateUserApc
 *     KiIpiInterrupt
 *     KiIpiInterruptSubDispatch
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
 * Hex-Rays decompilation failed for KiIpiInterrupt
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
 * jnz     short loc_1406C3466
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C344F
 * lfence
 * jmp     loc_1406C36D7
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C36D7
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C3472
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C34A2
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C34A2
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
 * jz      short loc_1406C3513
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C353B
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C367E
 * call    loc_1406C365A
 * add     rsp, 8
 * call    loc_1406C3663
 * add     rsp, 8
 * call    loc_1406C354C
 * add     rsp, 8
 * call    loc_1406C3555
 * add     rsp, 8
 * call    loc_1406C355E
 * add     rsp, 8
 * call    loc_1406C3567
 * add     rsp, 8
 * call    loc_1406C3570
 * add     rsp, 8
 * call    loc_1406C3579
 * add     rsp, 8
 * call    loc_1406C3582
 * add     rsp, 8
 * call    loc_1406C358B
 * add     rsp, 8
 * call    loc_1406C3594
 * add     rsp, 8
 * call    loc_1406C359D
 * add     rsp, 8
 * call    loc_1406C35A6
 * add     rsp, 8
 * call    loc_1406C35AF
 * add     rsp, 8
 * call    loc_1406C35B8
 * add     rsp, 8
 * call    loc_1406C35C1
 * add     rsp, 8
 * call    loc_1406C35CA
 * add     rsp, 8
 * call    loc_1406C35D3
 * add     rsp, 8
 * call    loc_1406C35DC
 * add     rsp, 8
 * call    loc_1406C35E5
 * add     rsp, 8
 * call    loc_1406C35EE
 * add     rsp, 8
 * call    loc_1406C35F7
 * add     rsp, 8
 * call    loc_1406C3600
 * add     rsp, 8
 * call    loc_1406C3609
 * add     rsp, 8
 * call    loc_1406C3612
 * add     rsp, 8
 * call    loc_1406C361B
 * add     rsp, 8
 * call    loc_1406C3624
 * add     rsp, 8
 * call    loc_1406C362D
 * add     rsp, 8
 * call    loc_1406C3636
 * add     rsp, 8
 * call    loc_1406C363F
 * add     rsp, 8
 * call    loc_1406C3648
 * add     rsp, 8
 * call    loc_1406C3651
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C367E
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C368E
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C36C2
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C36C2
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C36C2
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C36D7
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
 * jz      short loc_1406C371B
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C371B
 * call    KiSynchronizeUserIsolationDomainExit
 * cmp     byte ptr gs:87DAh, 0
 * jz      short loc_1406C372B
 * call    KeWakeProcessor
 * lea     rax, ExpInterlockedPopEntrySListResume
 * cmp     rax, [rbp+0E8h]
 * jnb     short loc_1406C3754
 * lea     rax, ExpInterlockedPopEntrySListEnd
 * cmp     rax, [rbp+0E8h]
 * jb      short loc_1406C3754
 * lea     rcx, [rbp+0E8h+var_168]
 * call    KiCheckForSListAddress
 * xor     esi, esi
 * inc     dword ptr gs:87C0h
 * mov     rcx, gs:9158h
 * mov     rax, rcx
 * mov     edx, cs:KeIsrStackSize
 * sub     rax, rdx
 * mov     rdx, rsp
 * cmp     rax, rsp
 * ja      short loc_1406C3780
 * cmp     rsp, rcx
 * jb      short loc_1406C378C
 * cmp     cs:KiBugCheckActive, 0
 * jnz     short loc_1406C378C
 * mov     rsp, rcx
 * sub     rsp, 20h
 * mov     qword ptr [rsp+108h+var_F8], rdx
 * call    KiIpiInterruptSubDispatch
 * mov     rsp, qword ptr [rsp+108h+var_F8]
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * mov     rcx, gs:20h
 * movzx   edx, [rbp+0E8h+var_13F]
 * call    KiEndInterruptCycleAccumulation
 * test    al, al
 * jz      short loc_1406C37C2
 * call    KiDpcInterruptBypass
 * movzx   ecx, [rbp+0E8h+var_13F]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406C37D6
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406C37DA
 * mov     cr8, rcx
 * mov     rsi, [rbp+0E8h+var_18]
 * test    [rbp+0E8h+arg_0], 1
 * jz      loc_1406C3AE9
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C37FA
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406C3827
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406C37FA
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406C383A
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp+0E8h+var_138]
 * jnz     short loc_1406C37FA
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406C384C
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406C3862
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406C3887
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406C3887
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0E8h+var_13C]
 * cmp     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C389A
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406C38D4
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406C38D4
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406C3903
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406C391E
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406C3A66
 * call    loc_1406C3A42
 * add     rsp, 8
 * call    loc_1406C3A4B
 * add     rsp, 8
 * call    loc_1406C3934
 * add     rsp, 8
 * call    loc_1406C393D
 * add     rsp, 8
 * call    loc_1406C3946
 * add     rsp, 8
 * call    loc_1406C394F
 * add     rsp, 8
 * call    loc_1406C3958
 * add     rsp, 8
 * call    loc_1406C3961
 * add     rsp, 8
 * call    loc_1406C396A
 * add     rsp, 8
 * call    loc_1406C3973
 * add     rsp, 8
 * call    loc_1406C397C
 * add     rsp, 8
 * call    loc_1406C3985
 * add     rsp, 8
 * call    loc_1406C398E
 * add     rsp, 8
 * call    loc_1406C3997
 * add     rsp, 8
 * call    loc_1406C39A0
 * add     rsp, 8
 * call    loc_1406C39A9
 * add     rsp, 8
 * call    loc_1406C39B2
 * add     rsp, 8
 * call    loc_1406C39BB
 * add     rsp, 8
 * call    loc_1406C39C4
 * add     rsp, 8
 * call    loc_1406C39CD
 * add     rsp, 8
 * call    loc_1406C39D6
 * add     rsp, 8
 * call    loc_1406C39DF
 * add     rsp, 8
 * call    loc_1406C39E8
 * add     rsp, 8
 * call    loc_1406C39F1
 * add     rsp, 8
 * call    loc_1406C39FA
 * add     rsp, 8
 * call    loc_1406C3A03
 * add     rsp, 8
 * call    loc_1406C3A0C
 * add     rsp, 8
 * call    loc_1406C3A15
 * add     rsp, 8
 * call    loc_1406C3A1E
 * add     rsp, 8
 * call    loc_1406C3A27
 * add     rsp, 8
 * call    loc_1406C3A30
 * add     rsp, 8
 * call    loc_1406C3A39
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C3A66
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406C3A7F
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
 * jz      short loc_1406C3AD2
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406C3AE4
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

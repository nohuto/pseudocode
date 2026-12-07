/*
 * XREFs of KxIsrLinkage
 * Callers:
 *     KxIsrLinkage
 *     KxIsrLinkageShadow
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalPerformEndOfInterrupt
 *     KeWakeProcessor
 *     KiBugCheckDispatch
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
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiSynchronizeUserIsolationDomainExit
 *     KiUpdateStibpPairing
 *     KxIsrLinkage
 *     KzSetIrqlUnsafe
 *     PerfInfoLogUnexpectedInterrupt
 */

/*
 * Hex-Rays decompilation failed for KxIsrLinkage
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * push    rbp
 * push    rsi
 * sub     rsp, 150h
 * lea     rbp, [rsp+80h]
 * mov     [rbp+0D8h+var_12D], 0
 * mov     [rbp+0D8h+var_128], rax
 * mov     [rbp+0D8h+var_120], rcx
 * mov     [rbp+0D8h+var_118], rdx
 * mov     [rbp+0D8h+var_110], r8
 * mov     [rbp+0D8h+var_108], r9
 * mov     [rbp+0D8h+var_100], r10
 * mov     [rbp+0D8h+var_F8], r11
 * test    [rbp+0D8h+arg_8], 1
 * jnz     short loc_1406BD532
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0D8h+var_80], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406BD51B
 * lfence
 * jmp     loc_1406BD7A3
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406BD7A3
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406BD53E
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406BD56E
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406BD56E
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
 * jz      short loc_1406BD5DF
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406BD607
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406BD74A
 * call    loc_1406BD726
 * add     rsp, 8
 * call    loc_1406BD72F
 * add     rsp, 8
 * call    loc_1406BD618
 * add     rsp, 8
 * call    loc_1406BD621
 * add     rsp, 8
 * call    loc_1406BD62A
 * add     rsp, 8
 * call    loc_1406BD633
 * add     rsp, 8
 * call    loc_1406BD63C
 * add     rsp, 8
 * call    loc_1406BD645
 * add     rsp, 8
 * call    loc_1406BD64E
 * add     rsp, 8
 * call    loc_1406BD657
 * add     rsp, 8
 * call    loc_1406BD660
 * add     rsp, 8
 * call    loc_1406BD669
 * add     rsp, 8
 * call    loc_1406BD672
 * add     rsp, 8
 * call    loc_1406BD67B
 * add     rsp, 8
 * call    loc_1406BD684
 * add     rsp, 8
 * call    loc_1406BD68D
 * add     rsp, 8
 * call    loc_1406BD696
 * add     rsp, 8
 * call    loc_1406BD69F
 * add     rsp, 8
 * call    loc_1406BD6A8
 * add     rsp, 8
 * call    loc_1406BD6B1
 * add     rsp, 8
 * call    loc_1406BD6BA
 * add     rsp, 8
 * call    loc_1406BD6C3
 * add     rsp, 8
 * call    loc_1406BD6CC
 * add     rsp, 8
 * call    loc_1406BD6D5
 * add     rsp, 8
 * call    loc_1406BD6DE
 * add     rsp, 8
 * call    loc_1406BD6E7
 * add     rsp, 8
 * call    loc_1406BD6F0
 * add     rsp, 8
 * call    loc_1406BD6F9
 * add     rsp, 8
 * call    loc_1406BD702
 * add     rsp, 8
 * call    loc_1406BD70B
 * add     rsp, 8
 * call    loc_1406BD714
 * add     rsp, 8
 * call    loc_1406BD71D
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BD74A
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406BD75A
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406BD78E
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406BD78E
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406BD78E
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0D8h+var_58], 0
 * jz      short loc_1406BD7A3
 * call    KiSaveDebugRegisterState
 * cld
 * stmxcsr [rbp+0D8h+var_12C]
 * ldmxcsr dword ptr gs:180h
 * movaps  [rbp+0D8h+var_E8], xmm0
 * movaps  [rbp+0D8h+var_D8], xmm1
 * movaps  [rbp+0D8h+var_C8], xmm2
 * movaps  [rbp+0D8h+var_B8], xmm3
 * movaps  [rbp+0D8h+var_A8], xmm4
 * movaps  [rbp+0D8h+var_98], xmm5
 * test    [rbp+0D8h+arg_8], 1
 * jz      short loc_1406BD7E7
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406BD7E7
 * call    KiSynchronizeUserIsolationDomainExit
 * cmp     byte ptr gs:87DAh, 0
 * jz      short loc_1406BD7F7
 * call    KeWakeProcessor
 * lea     rax, ExpInterlockedPopEntrySListResume
 * cmp     rax, [rbp+0D8h+arg_0]
 * jnb     short loc_1406BD820
 * lea     rax, ExpInterlockedPopEntrySListEnd
 * cmp     rax, [rbp+0D8h+arg_0]
 * jb      short loc_1406BD820
 * lea     rcx, [rbp+0D8h+var_158]
 * call    KiCheckForSListAddress
 * movzx   eax, byte ptr [rbp+0E0h]
 * mov     rsi, gs:20h
 * mov     rsi, [rsi+rax*8+3900h]
 * inc     dword ptr gs:87C0h
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406BD84C
 * clac
 * test    rsi, rsi
 * jz      short loc_1406BD85A
 * mov     rax, [rsi+50h]
 * jmp     _guard_dispatch_icall_no_overrides
 * mov     ecx, eax
 * shr     ecx, 4
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406BD86F
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406BD877
 * mov     rax, cr8
 * mov     cr8, rcx
 * mov     [rbp+0D8h+var_12F], al
 * mov     rcx, gs:20h
 * xor     edx, edx
 * call    KiStartInterruptCycleAccumulation
 * sti
 * test    dword ptr cs:PerfGlobalGroupMask+4, 4000h
 * jz      short loc_1406BD8A3
 * movzx   ecx, byte ptr [rbp+0E0h]
 * call    PerfInfoLogUnexpectedInterrupt
 * cmp     cs:KiBugCheckUnexpectedInterrupts, 0
 * jz      short loc_1406BD8CB
 * and     [rbp+0D8h+var_138], 0
 * xor     r9, r9
 * movzx   r8d, byte ptr [rbp+0E0h]
 * mov     edx, 1
 * mov     ecx, 12h
 * call    KiBugCheckDispatch
 * cli
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * mov     rcx, gs:20h
 * movzx   edx, [rbp+0D8h+var_12F]
 * call    KiEndInterruptCycleAccumulation
 * test    al, al
 * jz      short loc_1406BD8EF
 * call    KiDpcInterruptBypass
 * movzx   ecx, [rbp+0D8h+var_12F]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406BD903
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406BD907
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D8h+var_8]
 * cli
 * test    [rbp+0D8h+arg_8], 1
 * jz      loc_1406BDC17
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406BD928
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406BD955
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406BD928
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406BD968
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp+0D8h+var_128]
 * jnz     short loc_1406BD928
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406BD97A
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406BD990
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406BD9B5
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406BD9B5
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0D8h+var_12C]
 * cmp     [rbp+0D8h+var_58], 0
 * jz      short loc_1406BD9C8
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406BDA02
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406BDA02
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406BDA31
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406BDA4C
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406BDB94
 * call    loc_1406BDB70
 * add     rsp, 8
 * call    loc_1406BDB79
 * add     rsp, 8
 * call    loc_1406BDA62
 * add     rsp, 8
 * call    loc_1406BDA6B
 * add     rsp, 8
 * call    loc_1406BDA74
 * add     rsp, 8
 * call    loc_1406BDA7D
 * add     rsp, 8
 * call    loc_1406BDA86
 * add     rsp, 8
 * call    loc_1406BDA8F
 * add     rsp, 8
 * call    loc_1406BDA98
 * add     rsp, 8
 * call    loc_1406BDAA1
 * add     rsp, 8
 * call    loc_1406BDAAA
 * add     rsp, 8
 * call    loc_1406BDAB3
 * add     rsp, 8
 * call    loc_1406BDABC
 * add     rsp, 8
 * call    loc_1406BDAC5
 * add     rsp, 8
 * call    loc_1406BDACE
 * add     rsp, 8
 * call    loc_1406BDAD7
 * add     rsp, 8
 * call    loc_1406BDAE0
 * add     rsp, 8
 * call    loc_1406BDAE9
 * add     rsp, 8
 * call    loc_1406BDAF2
 * add     rsp, 8
 * call    loc_1406BDAFB
 * add     rsp, 8
 * call    loc_1406BDB04
 * add     rsp, 8
 * call    loc_1406BDB0D
 * add     rsp, 8
 * call    loc_1406BDB16
 * add     rsp, 8
 * call    loc_1406BDB1F
 * add     rsp, 8
 * call    loc_1406BDB28
 * add     rsp, 8
 * call    loc_1406BDB31
 * add     rsp, 8
 * call    loc_1406BDB3A
 * add     rsp, 8
 * call    loc_1406BDB43
 * add     rsp, 8
 * call    loc_1406BDB4C
 * add     rsp, 8
 * call    loc_1406BDB55
 * add     rsp, 8
 * call    loc_1406BDB5E
 * add     rsp, 8
 * call    loc_1406BDB67
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BDB94
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406BDBAD
 * xor     eax, eax
 * xor     edx, edx
 * mov     ecx, 1
 * div     rcx
 * movaps  xmm0, [rbp+0D8h+var_E8]
 * movaps  xmm1, [rbp+0D8h+var_D8]
 * movaps  xmm2, [rbp+0D8h+var_C8]
 * movaps  xmm3, [rbp+0D8h+var_B8]
 * movaps  xmm4, [rbp+0D8h+var_A8]
 * movaps  xmm5, [rbp+0D8h+var_98]
 * mov     r11, [rbp+0D8h+var_F8]
 * mov     r10, [rbp+0D8h+var_100]
 * mov     r9, [rbp+0D8h+var_108]
 * mov     r8, [rbp+0D8h+var_110]
 * mov     rdx, [rbp+0D8h+var_118]
 * mov     rcx, [rbp+0D8h+var_120]
 * mov     rax, [rbp+0D8h+var_128]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0D8h+var_s0]
 * add     rsp, 0E8h
 * test    cs:KiKvaShadow, 1
 * jz      short loc_1406BDC00
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406BDC12
 * verw    [rsp-10h+arg_20]
 * swapgs
 * iretq
 * ldmxcsr [rbp+0D8h+var_12C]
 * movaps  xmm0, [rbp+0D8h+var_E8]
 * movaps  xmm1, [rbp+0D8h+var_D8]
 * movaps  xmm2, [rbp+0D8h+var_C8]
 * movaps  xmm3, [rbp+0D8h+var_B8]
 * movaps  xmm4, [rbp+0D8h+var_A8]
 * movaps  xmm5, [rbp+0D8h+var_98]
 * mov     r11, [rbp+0D8h+var_F8]
 * mov     r10, [rbp+0D8h+var_100]
 * mov     r9, [rbp+0D8h+var_108]
 * mov     r8, [rbp+0D8h+var_110]
 * mov     rdx, [rbp+0D8h+var_118]
 * mov     rcx, [rbp+0D8h+var_120]
 * mov     rax, [rbp+0D8h+var_128]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0D8h+var_s0]
 * add     rsp, 0E8h
 * iretq
 */

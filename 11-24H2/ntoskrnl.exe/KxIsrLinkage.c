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
 * jnz     short loc_1406BFB02
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0D8h+var_80], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406BFAEB
 * lfence
 * jmp     loc_1406BFD73
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406BFD73
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406BFB0E
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406BFB3E
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406BFB3E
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
 * jz      short loc_1406BFBAF
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406BFBD7
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406BFD1A
 * call    loc_1406BFCF6
 * add     rsp, 8
 * call    loc_1406BFCFF
 * add     rsp, 8
 * call    loc_1406BFBE8
 * add     rsp, 8
 * call    loc_1406BFBF1
 * add     rsp, 8
 * call    loc_1406BFBFA
 * add     rsp, 8
 * call    loc_1406BFC03
 * add     rsp, 8
 * call    loc_1406BFC0C
 * add     rsp, 8
 * call    loc_1406BFC15
 * add     rsp, 8
 * call    loc_1406BFC1E
 * add     rsp, 8
 * call    loc_1406BFC27
 * add     rsp, 8
 * call    loc_1406BFC30
 * add     rsp, 8
 * call    loc_1406BFC39
 * add     rsp, 8
 * call    loc_1406BFC42
 * add     rsp, 8
 * call    loc_1406BFC4B
 * add     rsp, 8
 * call    loc_1406BFC54
 * add     rsp, 8
 * call    loc_1406BFC5D
 * add     rsp, 8
 * call    loc_1406BFC66
 * add     rsp, 8
 * call    loc_1406BFC6F
 * add     rsp, 8
 * call    loc_1406BFC78
 * add     rsp, 8
 * call    loc_1406BFC81
 * add     rsp, 8
 * call    loc_1406BFC8A
 * add     rsp, 8
 * call    loc_1406BFC93
 * add     rsp, 8
 * call    loc_1406BFC9C
 * add     rsp, 8
 * call    loc_1406BFCA5
 * add     rsp, 8
 * call    loc_1406BFCAE
 * add     rsp, 8
 * call    loc_1406BFCB7
 * add     rsp, 8
 * call    loc_1406BFCC0
 * add     rsp, 8
 * call    loc_1406BFCC9
 * add     rsp, 8
 * call    loc_1406BFCD2
 * add     rsp, 8
 * call    loc_1406BFCDB
 * add     rsp, 8
 * call    loc_1406BFCE4
 * add     rsp, 8
 * call    loc_1406BFCED
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BFD1A
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406BFD2A
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406BFD5E
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406BFD5E
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406BFD5E
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0D8h+var_58], 0
 * jz      short loc_1406BFD73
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
 * jz      short loc_1406BFDB7
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406BFDB7
 * call    KiSynchronizeUserIsolationDomainExit
 * cmp     byte ptr gs:87DAh, 0
 * jz      short loc_1406BFDC7
 * call    KeWakeProcessor
 * lea     rax, ExpInterlockedPopEntrySListResume
 * cmp     rax, [rbp+0D8h+arg_0]
 * jnb     short loc_1406BFDF0
 * lea     rax, ExpInterlockedPopEntrySListEnd
 * cmp     rax, [rbp+0D8h+arg_0]
 * jb      short loc_1406BFDF0
 * lea     rcx, [rbp+0D8h+var_158]
 * call    KiCheckForSListAddress
 * movzx   eax, byte ptr [rbp+0E0h]
 * mov     rsi, gs:20h
 * mov     rsi, [rsi+rax*8+3900h]
 * inc     dword ptr gs:87C0h
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406BFE1C
 * clac
 * test    rsi, rsi
 * jz      short loc_1406BFE2A
 * mov     rax, [rsi+50h]
 * jmp     _guard_dispatch_icall_no_overrides
 * mov     ecx, eax
 * shr     ecx, 4
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406BFE3F
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406BFE47
 * mov     rax, cr8
 * mov     cr8, rcx
 * mov     [rbp+0D8h+var_12F], al
 * mov     rcx, gs:20h
 * xor     edx, edx
 * call    KiStartInterruptCycleAccumulation
 * sti
 * test    dword ptr cs:PerfGlobalGroupMask+4, 4000h
 * jz      short loc_1406BFE73
 * movzx   ecx, byte ptr [rbp+0E0h]
 * call    PerfInfoLogUnexpectedInterrupt
 * cmp     cs:KiBugCheckUnexpectedInterrupts, 0
 * jz      short loc_1406BFE9B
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
 * jz      short loc_1406BFEBF
 * call    KiDpcInterruptBypass
 * movzx   ecx, [rbp+0D8h+var_12F]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406BFED3
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406BFED7
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D8h+var_8]
 * cli
 * test    [rbp+0D8h+arg_8], 1
 * jz      loc_1406C01E7
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406BFEF8
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406BFF25
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406BFEF8
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406BFF38
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp+0D8h+var_128]
 * jnz     short loc_1406BFEF8
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406BFF4A
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406BFF60
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406BFF85
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406BFF85
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0D8h+var_12C]
 * cmp     [rbp+0D8h+var_58], 0
 * jz      short loc_1406BFF98
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406BFFD2
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406BFFD2
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406C0001
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406C001C
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406C0164
 * call    loc_1406C0140
 * add     rsp, 8
 * call    loc_1406C0149
 * add     rsp, 8
 * call    loc_1406C0032
 * add     rsp, 8
 * call    loc_1406C003B
 * add     rsp, 8
 * call    loc_1406C0044
 * add     rsp, 8
 * call    loc_1406C004D
 * add     rsp, 8
 * call    loc_1406C0056
 * add     rsp, 8
 * call    loc_1406C005F
 * add     rsp, 8
 * call    loc_1406C0068
 * add     rsp, 8
 * call    loc_1406C0071
 * add     rsp, 8
 * call    loc_1406C007A
 * add     rsp, 8
 * call    loc_1406C0083
 * add     rsp, 8
 * call    loc_1406C008C
 * add     rsp, 8
 * call    loc_1406C0095
 * add     rsp, 8
 * call    loc_1406C009E
 * add     rsp, 8
 * call    loc_1406C00A7
 * add     rsp, 8
 * call    loc_1406C00B0
 * add     rsp, 8
 * call    loc_1406C00B9
 * add     rsp, 8
 * call    loc_1406C00C2
 * add     rsp, 8
 * call    loc_1406C00CB
 * add     rsp, 8
 * call    loc_1406C00D4
 * add     rsp, 8
 * call    loc_1406C00DD
 * add     rsp, 8
 * call    loc_1406C00E6
 * add     rsp, 8
 * call    loc_1406C00EF
 * add     rsp, 8
 * call    loc_1406C00F8
 * add     rsp, 8
 * call    loc_1406C0101
 * add     rsp, 8
 * call    loc_1406C010A
 * add     rsp, 8
 * call    loc_1406C0113
 * add     rsp, 8
 * call    loc_1406C011C
 * add     rsp, 8
 * call    loc_1406C0125
 * add     rsp, 8
 * call    loc_1406C012E
 * add     rsp, 8
 * call    loc_1406C0137
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C0164
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406C017D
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
 * jz      short loc_1406C01D0
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406C01E2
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

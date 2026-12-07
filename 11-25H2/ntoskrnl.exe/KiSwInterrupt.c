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
 * jnz     short loc_1406BFFC6
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406BFFAF
 * lfence
 * jmp     loc_1406C0237
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C0237
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406BFFD2
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C0002
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C0002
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
 * jz      short loc_1406C0073
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C009B
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C01DE
 * call    loc_1406C01BA
 * add     rsp, 8
 * call    loc_1406C01C3
 * add     rsp, 8
 * call    loc_1406C00AC
 * add     rsp, 8
 * call    loc_1406C00B5
 * add     rsp, 8
 * call    loc_1406C00BE
 * add     rsp, 8
 * call    loc_1406C00C7
 * add     rsp, 8
 * call    loc_1406C00D0
 * add     rsp, 8
 * call    loc_1406C00D9
 * add     rsp, 8
 * call    loc_1406C00E2
 * add     rsp, 8
 * call    loc_1406C00EB
 * add     rsp, 8
 * call    loc_1406C00F4
 * add     rsp, 8
 * call    loc_1406C00FD
 * add     rsp, 8
 * call    loc_1406C0106
 * add     rsp, 8
 * call    loc_1406C010F
 * add     rsp, 8
 * call    loc_1406C0118
 * add     rsp, 8
 * call    loc_1406C0121
 * add     rsp, 8
 * call    loc_1406C012A
 * add     rsp, 8
 * call    loc_1406C0133
 * add     rsp, 8
 * call    loc_1406C013C
 * add     rsp, 8
 * call    loc_1406C0145
 * add     rsp, 8
 * call    loc_1406C014E
 * add     rsp, 8
 * call    loc_1406C0157
 * add     rsp, 8
 * call    loc_1406C0160
 * add     rsp, 8
 * call    loc_1406C0169
 * add     rsp, 8
 * call    loc_1406C0172
 * add     rsp, 8
 * call    loc_1406C017B
 * add     rsp, 8
 * call    loc_1406C0184
 * add     rsp, 8
 * call    loc_1406C018D
 * add     rsp, 8
 * call    loc_1406C0196
 * add     rsp, 8
 * call    loc_1406C019F
 * add     rsp, 8
 * call    loc_1406C01A8
 * add     rsp, 8
 * call    loc_1406C01B1
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C01DE
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C01EE
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C0222
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C0222
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C0222
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C0237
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
 * jz      short loc_1406C027B
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C027B
 * call    KiSynchronizeUserIsolationDomainExit
 * cmp     byte ptr gs:87DAh, 0
 * jz      short loc_1406C028B
 * call    KeWakeProcessor
 * lea     rax, ExpInterlockedPopEntrySListResume
 * cmp     rax, [rbp+0E8h]
 * jnb     short loc_1406C02B4
 * lea     rax, ExpInterlockedPopEntrySListEnd
 * cmp     rax, [rbp+0E8h]
 * jb      short loc_1406C02B4
 * lea     rcx, [rbp+0E8h+var_168]
 * call    KiCheckForSListAddress
 * xor     esi, esi
 * inc     dword ptr gs:87C0h
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C02CA
 * clac
 * mov     ecx, 2
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406C02DF
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406C02E7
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
 * jz      short loc_1406C0328
 * call    KiDpcInterruptBypass
 * movzx   ecx, [rbp+0E8h+var_13F]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406C033C
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406C0340
 * mov     cr8, rcx
 * mov     rsi, [rbp+0E8h+var_18]
 * cli
 * test    [rbp+0E8h+arg_0], 1
 * jz      loc_1406C0650
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C0361
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406C038E
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406C0361
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406C03A1
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp+0E8h+var_138]
 * jnz     short loc_1406C0361
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406C03B3
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406C03C9
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406C03EE
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406C03EE
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0E8h+var_13C]
 * cmp     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C0401
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406C043B
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406C043B
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406C046A
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406C0485
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406C05CD
 * call    loc_1406C05A9
 * add     rsp, 8
 * call    loc_1406C05B2
 * add     rsp, 8
 * call    loc_1406C049B
 * add     rsp, 8
 * call    loc_1406C04A4
 * add     rsp, 8
 * call    loc_1406C04AD
 * add     rsp, 8
 * call    loc_1406C04B6
 * add     rsp, 8
 * call    loc_1406C04BF
 * add     rsp, 8
 * call    loc_1406C04C8
 * add     rsp, 8
 * call    loc_1406C04D1
 * add     rsp, 8
 * call    loc_1406C04DA
 * add     rsp, 8
 * call    loc_1406C04E3
 * add     rsp, 8
 * call    loc_1406C04EC
 * add     rsp, 8
 * call    loc_1406C04F5
 * add     rsp, 8
 * call    loc_1406C04FE
 * add     rsp, 8
 * call    loc_1406C0507
 * add     rsp, 8
 * call    loc_1406C0510
 * add     rsp, 8
 * call    loc_1406C0519
 * add     rsp, 8
 * call    loc_1406C0522
 * add     rsp, 8
 * call    loc_1406C052B
 * add     rsp, 8
 * call    loc_1406C0534
 * add     rsp, 8
 * call    loc_1406C053D
 * add     rsp, 8
 * call    loc_1406C0546
 * add     rsp, 8
 * call    loc_1406C054F
 * add     rsp, 8
 * call    loc_1406C0558
 * add     rsp, 8
 * call    loc_1406C0561
 * add     rsp, 8
 * call    loc_1406C056A
 * add     rsp, 8
 * call    loc_1406C0573
 * add     rsp, 8
 * call    loc_1406C057C
 * add     rsp, 8
 * call    loc_1406C0585
 * add     rsp, 8
 * call    loc_1406C058E
 * add     rsp, 8
 * call    loc_1406C0597
 * add     rsp, 8
 * call    loc_1406C05A0
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C05CD
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406C05E6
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
 * jz      short loc_1406C0639
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406C064B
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

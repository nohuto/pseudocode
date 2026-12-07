/*
 * XREFs of KiApcInterrupt
 * Callers:
 *     KiApcInterrupt
 *     KiApcInterruptShadow
 * Callees:
 *     HalPerformEndOfInterrupt
 *     KiApcInterrupt
 *     KiCopyCounters
 *     KiDeliverApc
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
 * Hex-Rays decompilation failed for KiApcInterrupt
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
 * jnz     short loc_1406C02C6
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C02AF
 * lfence
 * jmp     loc_1406C0537
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C0537
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C02D2
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C0302
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C0302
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
 * jz      short loc_1406C0373
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C039B
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C04DE
 * call    loc_1406C04BA
 * add     rsp, 8
 * call    loc_1406C04C3
 * add     rsp, 8
 * call    loc_1406C03AC
 * add     rsp, 8
 * call    loc_1406C03B5
 * add     rsp, 8
 * call    loc_1406C03BE
 * add     rsp, 8
 * call    loc_1406C03C7
 * add     rsp, 8
 * call    loc_1406C03D0
 * add     rsp, 8
 * call    loc_1406C03D9
 * add     rsp, 8
 * call    loc_1406C03E2
 * add     rsp, 8
 * call    loc_1406C03EB
 * add     rsp, 8
 * call    loc_1406C03F4
 * add     rsp, 8
 * call    loc_1406C03FD
 * add     rsp, 8
 * call    loc_1406C0406
 * add     rsp, 8
 * call    loc_1406C040F
 * add     rsp, 8
 * call    loc_1406C0418
 * add     rsp, 8
 * call    loc_1406C0421
 * add     rsp, 8
 * call    loc_1406C042A
 * add     rsp, 8
 * call    loc_1406C0433
 * add     rsp, 8
 * call    loc_1406C043C
 * add     rsp, 8
 * call    loc_1406C0445
 * add     rsp, 8
 * call    loc_1406C044E
 * add     rsp, 8
 * call    loc_1406C0457
 * add     rsp, 8
 * call    loc_1406C0460
 * add     rsp, 8
 * call    loc_1406C0469
 * add     rsp, 8
 * call    loc_1406C0472
 * add     rsp, 8
 * call    loc_1406C047B
 * add     rsp, 8
 * call    loc_1406C0484
 * add     rsp, 8
 * call    loc_1406C048D
 * add     rsp, 8
 * call    loc_1406C0496
 * add     rsp, 8
 * call    loc_1406C049F
 * add     rsp, 8
 * call    loc_1406C04A8
 * add     rsp, 8
 * call    loc_1406C04B1
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C04DE
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C04EE
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C0522
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C0522
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C0522
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C0537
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
 * jz      short loc_1406C057B
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C057B
 * call    KiSynchronizeUserIsolationDomainExit
 * xor     esi, esi
 * inc     dword ptr gs:87C0h
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C059A
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1406C059A
 * stac
 * test    cs:KiAmdTprLowerInterruptDelayDynamicWorkaround, 1
 * jz      short loc_1406C05C7
 * btr     dword ptr gs:228h, 1
 * cmp     dword ptr gs:228h, 0
 * jnz     short loc_1406C05C7
 * mov     ecx, 0C0010015h
 * rdmsr
 * btr     edx, 0
 * jnb     short loc_1406C05C7
 * wrmsr
 * mov     ecx, 1
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406C05DC
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406C05E4
 * mov     rax, cr8
 * mov     cr8, rcx
 * mov     [rbp+0E8h+var_13F], al
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * sti
 * cmp     byte ptr gs:187h, 0
 * jnz     short loc_1406C060B
 * mov     ecx, 0
 * xor     edx, edx
 * lea     r8, [rbp+0E8h+var_168]
 * call    KiDeliverApc
 * cli
 * movzx   ecx, [rbp+0E8h+var_13F]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406C0620
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406C0624
 * mov     cr8, rcx
 * mov     rsi, [rbp+0E8h+var_18]
 * cli
 * test    [rbp+0E8h+arg_0], 1
 * jz      loc_1406C0934
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C0645
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406C0672
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406C0645
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406C0685
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp+0E8h+var_138]
 * jnz     short loc_1406C0645
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406C0697
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406C06AD
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406C06D2
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406C06D2
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0E8h+var_13C]
 * cmp     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C06E5
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406C071F
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406C071F
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406C074E
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406C0769
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406C08B1
 * call    loc_1406C088D
 * add     rsp, 8
 * call    loc_1406C0896
 * add     rsp, 8
 * call    loc_1406C077F
 * add     rsp, 8
 * call    loc_1406C0788
 * add     rsp, 8
 * call    loc_1406C0791
 * add     rsp, 8
 * call    loc_1406C079A
 * add     rsp, 8
 * call    loc_1406C07A3
 * add     rsp, 8
 * call    loc_1406C07AC
 * add     rsp, 8
 * call    loc_1406C07B5
 * add     rsp, 8
 * call    loc_1406C07BE
 * add     rsp, 8
 * call    loc_1406C07C7
 * add     rsp, 8
 * call    loc_1406C07D0
 * add     rsp, 8
 * call    loc_1406C07D9
 * add     rsp, 8
 * call    loc_1406C07E2
 * add     rsp, 8
 * call    loc_1406C07EB
 * add     rsp, 8
 * call    loc_1406C07F4
 * add     rsp, 8
 * call    loc_1406C07FD
 * add     rsp, 8
 * call    loc_1406C0806
 * add     rsp, 8
 * call    loc_1406C080F
 * add     rsp, 8
 * call    loc_1406C0818
 * add     rsp, 8
 * call    loc_1406C0821
 * add     rsp, 8
 * call    loc_1406C082A
 * add     rsp, 8
 * call    loc_1406C0833
 * add     rsp, 8
 * call    loc_1406C083C
 * add     rsp, 8
 * call    loc_1406C0845
 * add     rsp, 8
 * call    loc_1406C084E
 * add     rsp, 8
 * call    loc_1406C0857
 * add     rsp, 8
 * call    loc_1406C0860
 * add     rsp, 8
 * call    loc_1406C0869
 * add     rsp, 8
 * call    loc_1406C0872
 * add     rsp, 8
 * call    loc_1406C087B
 * add     rsp, 8
 * call    loc_1406C0884
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C08B1
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406C08CA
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
 * jz      short loc_1406C091D
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406C092F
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

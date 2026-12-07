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
 * jnz     short loc_1406C0E96
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C0E7F
 * lfence
 * jmp     loc_1406C1107
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C1107
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C0EA2
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C0ED2
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C0ED2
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
 * jz      short loc_1406C0F43
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C0F6B
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C10AE
 * call    loc_1406C108A
 * add     rsp, 8
 * call    loc_1406C1093
 * add     rsp, 8
 * call    loc_1406C0F7C
 * add     rsp, 8
 * call    loc_1406C0F85
 * add     rsp, 8
 * call    loc_1406C0F8E
 * add     rsp, 8
 * call    loc_1406C0F97
 * add     rsp, 8
 * call    loc_1406C0FA0
 * add     rsp, 8
 * call    loc_1406C0FA9
 * add     rsp, 8
 * call    loc_1406C0FB2
 * add     rsp, 8
 * call    loc_1406C0FBB
 * add     rsp, 8
 * call    loc_1406C0FC4
 * add     rsp, 8
 * call    loc_1406C0FCD
 * add     rsp, 8
 * call    loc_1406C0FD6
 * add     rsp, 8
 * call    loc_1406C0FDF
 * add     rsp, 8
 * call    loc_1406C0FE8
 * add     rsp, 8
 * call    loc_1406C0FF1
 * add     rsp, 8
 * call    loc_1406C0FFA
 * add     rsp, 8
 * call    loc_1406C1003
 * add     rsp, 8
 * call    loc_1406C100C
 * add     rsp, 8
 * call    loc_1406C1015
 * add     rsp, 8
 * call    loc_1406C101E
 * add     rsp, 8
 * call    loc_1406C1027
 * add     rsp, 8
 * call    loc_1406C1030
 * add     rsp, 8
 * call    loc_1406C1039
 * add     rsp, 8
 * call    loc_1406C1042
 * add     rsp, 8
 * call    loc_1406C104B
 * add     rsp, 8
 * call    loc_1406C1054
 * add     rsp, 8
 * call    loc_1406C105D
 * add     rsp, 8
 * call    loc_1406C1066
 * add     rsp, 8
 * call    loc_1406C106F
 * add     rsp, 8
 * call    loc_1406C1078
 * add     rsp, 8
 * call    loc_1406C1081
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C10AE
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C10BE
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C10F2
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C10F2
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C10F2
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C1107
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
 * jz      short loc_1406C114B
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C114B
 * call    KiSynchronizeUserIsolationDomainExit
 * cmp     byte ptr gs:87DAh, 0
 * jz      short loc_1406C115B
 * call    KeWakeProcessor
 * lea     rax, ExpInterlockedPopEntrySListResume
 * cmp     rax, [rbp+0E8h]
 * jnb     short loc_1406C1184
 * lea     rax, ExpInterlockedPopEntrySListEnd
 * cmp     rax, [rbp+0E8h]
 * jb      short loc_1406C1184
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
 * ja      short loc_1406C11B0
 * cmp     rsp, rcx
 * jb      short loc_1406C11BC
 * cmp     cs:KiBugCheckActive, 0
 * jnz     short loc_1406C11BC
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
 * jz      short loc_1406C11F2
 * call    KiDpcInterruptBypass
 * movzx   ecx, [rbp+0E8h+var_13F]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406C1206
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406C120A
 * mov     cr8, rcx
 * mov     rsi, [rbp+0E8h+var_18]
 * test    [rbp+0E8h+arg_0], 1
 * jz      loc_1406C1519
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C122A
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406C1257
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406C122A
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406C126A
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp+0E8h+var_138]
 * jnz     short loc_1406C122A
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406C127C
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406C1292
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406C12B7
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406C12B7
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0E8h+var_13C]
 * cmp     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C12CA
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406C1304
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406C1304
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406C1333
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406C134E
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406C1496
 * call    loc_1406C1472
 * add     rsp, 8
 * call    loc_1406C147B
 * add     rsp, 8
 * call    loc_1406C1364
 * add     rsp, 8
 * call    loc_1406C136D
 * add     rsp, 8
 * call    loc_1406C1376
 * add     rsp, 8
 * call    loc_1406C137F
 * add     rsp, 8
 * call    loc_1406C1388
 * add     rsp, 8
 * call    loc_1406C1391
 * add     rsp, 8
 * call    loc_1406C139A
 * add     rsp, 8
 * call    loc_1406C13A3
 * add     rsp, 8
 * call    loc_1406C13AC
 * add     rsp, 8
 * call    loc_1406C13B5
 * add     rsp, 8
 * call    loc_1406C13BE
 * add     rsp, 8
 * call    loc_1406C13C7
 * add     rsp, 8
 * call    loc_1406C13D0
 * add     rsp, 8
 * call    loc_1406C13D9
 * add     rsp, 8
 * call    loc_1406C13E2
 * add     rsp, 8
 * call    loc_1406C13EB
 * add     rsp, 8
 * call    loc_1406C13F4
 * add     rsp, 8
 * call    loc_1406C13FD
 * add     rsp, 8
 * call    loc_1406C1406
 * add     rsp, 8
 * call    loc_1406C140F
 * add     rsp, 8
 * call    loc_1406C1418
 * add     rsp, 8
 * call    loc_1406C1421
 * add     rsp, 8
 * call    loc_1406C142A
 * add     rsp, 8
 * call    loc_1406C1433
 * add     rsp, 8
 * call    loc_1406C143C
 * add     rsp, 8
 * call    loc_1406C1445
 * add     rsp, 8
 * call    loc_1406C144E
 * add     rsp, 8
 * call    loc_1406C1457
 * add     rsp, 8
 * call    loc_1406C1460
 * add     rsp, 8
 * call    loc_1406C1469
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C1496
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406C14AF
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
 * jz      short loc_1406C1502
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406C1514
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

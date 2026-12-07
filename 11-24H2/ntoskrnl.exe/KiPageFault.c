/*
 * XREFs of KiPageFault
 * Callers:
 *     KiPageFault
 *     KiPageFaultShadow
 * Callees:
 *     KiBugCheckDispatch
 *     KiCheckForSListAddress
 *     KiCopyCounters
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiPageFault
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiSynchronizeUserIsolationDomainExit
 *     KiUpdateStibpPairing
 *     MmAccessFault
 *     PsWatchWorkingSet
 */

/*
 * Hex-Rays decompilation failed for KiPageFault
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * push    rbp
 * sub     rsp, 158h
 * lea     rbp, [rsp+80h]
 * mov     [rbp+0D8h+var_12D], 1
 * mov     [rbp+0D8h+var_128], rax
 * mov     [rbp+0D8h+var_120], rcx
 * mov     [rbp+0D8h+var_118], rdx
 * mov     [rbp+0D8h+var_110], r8
 * mov     [rbp+0D8h+var_108], r9
 * mov     [rbp+0D8h+var_100], r10
 * mov     [rbp+0D8h+var_F8], r11
 * test    byte ptr [rbp+0D8h+arg_8], 1
 * jnz     short loc_1406CAD31
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0D8h+var_80], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406CAD1A
 * lfence
 * jmp     loc_1406CAFB9
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406CAFB9
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406CAD3D
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406CAD6D
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406CAD6D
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
 * jz      short loc_1406CADDE
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406CAE06
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406CAF49
 * call    loc_1406CAF25
 * add     rsp, 8
 * call    loc_1406CAF2E
 * add     rsp, 8
 * call    loc_1406CAE17
 * add     rsp, 8
 * call    loc_1406CAE20
 * add     rsp, 8
 * call    loc_1406CAE29
 * add     rsp, 8
 * call    loc_1406CAE32
 * add     rsp, 8
 * call    loc_1406CAE3B
 * add     rsp, 8
 * call    loc_1406CAE44
 * add     rsp, 8
 * call    loc_1406CAE4D
 * add     rsp, 8
 * call    loc_1406CAE56
 * add     rsp, 8
 * call    loc_1406CAE5F
 * add     rsp, 8
 * call    loc_1406CAE68
 * add     rsp, 8
 * call    loc_1406CAE71
 * add     rsp, 8
 * call    loc_1406CAE7A
 * add     rsp, 8
 * call    loc_1406CAE83
 * add     rsp, 8
 * call    loc_1406CAE8C
 * add     rsp, 8
 * call    loc_1406CAE95
 * add     rsp, 8
 * call    loc_1406CAE9E
 * add     rsp, 8
 * call    loc_1406CAEA7
 * add     rsp, 8
 * call    loc_1406CAEB0
 * add     rsp, 8
 * call    loc_1406CAEB9
 * add     rsp, 8
 * call    loc_1406CAEC2
 * add     rsp, 8
 * call    loc_1406CAECB
 * add     rsp, 8
 * call    loc_1406CAED4
 * add     rsp, 8
 * call    loc_1406CAEDD
 * add     rsp, 8
 * call    loc_1406CAEE6
 * add     rsp, 8
 * call    loc_1406CAEEF
 * add     rsp, 8
 * call    loc_1406CAEF8
 * add     rsp, 8
 * call    loc_1406CAF01
 * add     rsp, 8
 * call    loc_1406CAF0A
 * add     rsp, 8
 * call    loc_1406CAF13
 * add     rsp, 8
 * call    loc_1406CAF1C
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CAF49
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406CAF59
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406CAF8D
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406CAF8D
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406CAF8D
 * mov     ecx, 6A7h
 * wrmsr
 * cmp     [rbp+0D8h+arg_8], 33h ; '3'
 * jnz     short loc_1406CAFA4
 * mov     ecx, 0C0000102h
 * rdmsr
 * mov     dword ptr [rbp+0D8h+var_F0], eax
 * mov     dword ptr [rbp+0D8h+var_F0+4], edx
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0D8h+var_58], 0
 * jz      short loc_1406CAFB9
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
 * test    byte ptr [rbp+0D8h+arg_8], 1
 * jz      short loc_1406CAFFD
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406CAFFD
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CB012
 * test    byte ptr [rbp+0D8h+arg_8], 1
 * jz      short loc_1406CB012
 * stac
 * mov     eax, [rbp+0E0h]
 * mov     rcx, cr2
 * test    [rbp+0D8h+arg_10], 200h
 * jz      short loc_1406CB028
 * sti
 * mov     [rbp+0D8h+var_88], rcx
 * bt      [rbp+0D8h+arg_10], 9
 * jnb     loc_1406CB138
 * lea     r9, [rbp+0D8h+var_158]
 * mov     r8b, byte ptr [rbp+0D8h+arg_8]
 * and     r8b, 1
 * mov     rdx, rcx; BugCheckParameter1
 * mov     ecx, eax; BugCheckParameter2
 * shr     eax, 1
 * and     eax, 9
 * mov     [rbp+0D8h+var_12E], al
 * call    MmAccessFault
 * test    eax, eax
 * jge     loc_1406CB13E
 * test    byte ptr [rbp+0D8h+arg_8], 1
 * jz      short loc_1406CB0C2
 * cmp     [rbp+0D8h+arg_8], 33h ; '3'
 * jnz     short loc_1406CB0B4
 * mov     r9, gs:188h
 * test    byte ptr [r9+3], 4
 * jz      short loc_1406CB08F
 * mov     r8, [r9+680h]
 * jmp     short loc_1406CB098
 * mov     r8, gs:30h
 * cmp     r8, [rbp+0D8h+var_F0]
 * jz      short loc_1406CB0C2
 * mov     ecx, 0C0000102h
 * mov     eax, r8d
 * shr     r8, 20h
 * mov     edx, r8d
 * wrmsr
 * jmp     loc_1406CB159
 * mov     rcx, [rbp+0D8h+var_88]
 * shr     rcx, 20h
 * jnz     loc_1406CB159
 * mov     ecx, eax
 * mov     edx, 2
 * cmp     ecx, 0D0000006h
 * jz      short loc_1406CB112
 * cmp     ecx, 0C0000005h
 * jz      short loc_1406CB0F8
 * cmp     ecx, 80000001h
 * jz      short loc_1406CB0FD
 * cmp     ecx, 0C00000FDh
 * jz      short loc_1406CB0FD
 * mov     ecx, 0C0000006h
 * mov     edx, 3
 * mov     r11d, eax
 * jmp     short loc_1406CB0FD
 * mov     ecx, 10000004h
 * mov     r10, [rbp+0D8h+var_88]
 * movzx   r9, [rbp+0D8h+var_12E]
 * mov     r8, [rbp+0D8h+arg_0]
 * call    KiExceptionDispatch
 * mov     rax, cr8
 * mov     r10, [rbp+0D8h+arg_0]
 * movzx   r9, [rbp+0D8h+var_12E]
 * and     eax, 0FFh
 * mov     r8, rax
 * mov     rdx, [rbp+0D8h+var_88]
 * mov     ecx, 0Ah
 * call    KiBugCheckDispatch
 * xor     eax, eax
 * mov     al, 0FFh
 * jmp     short loc_1406CB116
 * cmp     cs:PsWatchEnabled, 0
 * jz      short loc_1406CB159
 * mov     r8, [rbp+0D8h+var_88]
 * mov     rdx, [rbp+0D8h+arg_0]
 * mov     ecx, eax
 * call    PsWatchWorkingSet
 * mov     rax, cr8
 * or      eax, eax
 * mov     [rbp+0D8h+var_138], eax
 * jnz     short loc_1406CB16D
 * mov     ecx, 1
 * mov     cr8, rcx
 * lea     rcx, [rbp+0D8h+var_158]
 * call    KiCheckForSListAddress
 * mov     ecx, [rbp+0D8h+var_138]
 * or      ecx, ecx
 * jnz     short loc_1406CB181
 * mov     cr8, rcx
 * cli
 * test    byte ptr [rbp+0D8h+arg_8], 1
 * jz      loc_1406CB48A
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CB19B
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406CB1C8
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406CB19B
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406CB1DB
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp+0D8h+var_128]
 * jnz     short loc_1406CB19B
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406CB1ED
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406CB203
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406CB228
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406CB228
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0D8h+var_12C]
 * cmp     [rbp+0D8h+var_58], 0
 * jz      short loc_1406CB23B
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406CB275
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406CB275
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406CB2A4
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406CB2BF
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406CB407
 * call    loc_1406CB3E3
 * add     rsp, 8
 * call    loc_1406CB3EC
 * add     rsp, 8
 * call    loc_1406CB2D5
 * add     rsp, 8
 * call    loc_1406CB2DE
 * add     rsp, 8
 * call    loc_1406CB2E7
 * add     rsp, 8
 * call    loc_1406CB2F0
 * add     rsp, 8
 * call    loc_1406CB2F9
 * add     rsp, 8
 * call    loc_1406CB302
 * add     rsp, 8
 * call    loc_1406CB30B
 * add     rsp, 8
 * call    loc_1406CB314
 * add     rsp, 8
 * call    loc_1406CB31D
 * add     rsp, 8
 * call    loc_1406CB326
 * add     rsp, 8
 * call    loc_1406CB32F
 * add     rsp, 8
 * call    loc_1406CB338
 * add     rsp, 8
 * call    loc_1406CB341
 * add     rsp, 8
 * call    loc_1406CB34A
 * add     rsp, 8
 * call    loc_1406CB353
 * add     rsp, 8
 * call    loc_1406CB35C
 * add     rsp, 8
 * call    loc_1406CB365
 * add     rsp, 8
 * call    loc_1406CB36E
 * add     rsp, 8
 * call    loc_1406CB377
 * add     rsp, 8
 * call    loc_1406CB380
 * add     rsp, 8
 * call    loc_1406CB389
 * add     rsp, 8
 * call    loc_1406CB392
 * add     rsp, 8
 * call    loc_1406CB39B
 * add     rsp, 8
 * call    loc_1406CB3A4
 * add     rsp, 8
 * call    loc_1406CB3AD
 * add     rsp, 8
 * call    loc_1406CB3B6
 * add     rsp, 8
 * call    loc_1406CB3BF
 * add     rsp, 8
 * call    loc_1406CB3C8
 * add     rsp, 8
 * call    loc_1406CB3D1
 * add     rsp, 8
 * call    loc_1406CB3DA
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CB407
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406CB420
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
 * jz      short loc_1406CB473
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406CB485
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

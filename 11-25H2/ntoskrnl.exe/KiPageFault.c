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
 * jnz     short loc_1406C8831
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0D8h+var_80], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C881A
 * lfence
 * jmp     loc_1406C8AB9
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C8AB9
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C883D
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C886D
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C886D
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
 * jz      short loc_1406C88DE
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C8906
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C8A49
 * call    loc_1406C8A25
 * add     rsp, 8
 * call    loc_1406C8A2E
 * add     rsp, 8
 * call    loc_1406C8917
 * add     rsp, 8
 * call    loc_1406C8920
 * add     rsp, 8
 * call    loc_1406C8929
 * add     rsp, 8
 * call    loc_1406C8932
 * add     rsp, 8
 * call    loc_1406C893B
 * add     rsp, 8
 * call    loc_1406C8944
 * add     rsp, 8
 * call    loc_1406C894D
 * add     rsp, 8
 * call    loc_1406C8956
 * add     rsp, 8
 * call    loc_1406C895F
 * add     rsp, 8
 * call    loc_1406C8968
 * add     rsp, 8
 * call    loc_1406C8971
 * add     rsp, 8
 * call    loc_1406C897A
 * add     rsp, 8
 * call    loc_1406C8983
 * add     rsp, 8
 * call    loc_1406C898C
 * add     rsp, 8
 * call    loc_1406C8995
 * add     rsp, 8
 * call    loc_1406C899E
 * add     rsp, 8
 * call    loc_1406C89A7
 * add     rsp, 8
 * call    loc_1406C89B0
 * add     rsp, 8
 * call    loc_1406C89B9
 * add     rsp, 8
 * call    loc_1406C89C2
 * add     rsp, 8
 * call    loc_1406C89CB
 * add     rsp, 8
 * call    loc_1406C89D4
 * add     rsp, 8
 * call    loc_1406C89DD
 * add     rsp, 8
 * call    loc_1406C89E6
 * add     rsp, 8
 * call    loc_1406C89EF
 * add     rsp, 8
 * call    loc_1406C89F8
 * add     rsp, 8
 * call    loc_1406C8A01
 * add     rsp, 8
 * call    loc_1406C8A0A
 * add     rsp, 8
 * call    loc_1406C8A13
 * add     rsp, 8
 * call    loc_1406C8A1C
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C8A49
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C8A59
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C8A8D
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C8A8D
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C8A8D
 * mov     ecx, 6A7h
 * wrmsr
 * cmp     [rbp+0D8h+arg_8], 33h ; '3'
 * jnz     short loc_1406C8AA4
 * mov     ecx, 0C0000102h
 * rdmsr
 * mov     dword ptr [rbp+0D8h+var_F0], eax
 * mov     dword ptr [rbp+0D8h+var_F0+4], edx
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0D8h+var_58], 0
 * jz      short loc_1406C8AB9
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
 * jz      short loc_1406C8AFD
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C8AFD
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C8B12
 * test    byte ptr [rbp+0D8h+arg_8], 1
 * jz      short loc_1406C8B12
 * stac
 * mov     eax, [rbp+0E0h]
 * mov     rcx, cr2
 * test    [rbp+0D8h+arg_10], 200h
 * jz      short loc_1406C8B28
 * sti
 * mov     [rbp+0D8h+var_88], rcx
 * bt      [rbp+0D8h+arg_10], 9
 * jnb     loc_1406C8C38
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
 * jge     loc_1406C8C3E
 * test    byte ptr [rbp+0D8h+arg_8], 1
 * jz      short loc_1406C8BC2
 * cmp     [rbp+0D8h+arg_8], 33h ; '3'
 * jnz     short loc_1406C8BB4
 * mov     r9, gs:188h
 * test    byte ptr [r9+3], 4
 * jz      short loc_1406C8B8F
 * mov     r8, [r9+680h]
 * jmp     short loc_1406C8B98
 * mov     r8, gs:30h
 * cmp     r8, [rbp+0D8h+var_F0]
 * jz      short loc_1406C8BC2
 * mov     ecx, 0C0000102h
 * mov     eax, r8d
 * shr     r8, 20h
 * mov     edx, r8d
 * wrmsr
 * jmp     loc_1406C8C59
 * mov     rcx, [rbp+0D8h+var_88]
 * shr     rcx, 20h
 * jnz     loc_1406C8C59
 * mov     ecx, eax
 * mov     edx, 2
 * cmp     ecx, 0D0000006h
 * jz      short loc_1406C8C12
 * cmp     ecx, 0C0000005h
 * jz      short loc_1406C8BF8
 * cmp     ecx, 80000001h
 * jz      short loc_1406C8BFD
 * cmp     ecx, 0C00000FDh
 * jz      short loc_1406C8BFD
 * mov     ecx, 0C0000006h
 * mov     edx, 3
 * mov     r11d, eax
 * jmp     short loc_1406C8BFD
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
 * jmp     short loc_1406C8C16
 * cmp     cs:PsWatchEnabled, 0
 * jz      short loc_1406C8C59
 * mov     r8, [rbp+0D8h+var_88]
 * mov     rdx, [rbp+0D8h+arg_0]
 * mov     ecx, eax
 * call    PsWatchWorkingSet
 * mov     rax, cr8
 * or      eax, eax
 * mov     [rbp+0D8h+var_138], eax
 * jnz     short loc_1406C8C6D
 * mov     ecx, 1
 * mov     cr8, rcx
 * lea     rcx, [rbp+0D8h+var_158]
 * call    KiCheckForSListAddress
 * mov     ecx, [rbp+0D8h+var_138]
 * or      ecx, ecx
 * jnz     short loc_1406C8C81
 * mov     cr8, rcx
 * cli
 * test    byte ptr [rbp+0D8h+arg_8], 1
 * jz      loc_1406C8F8A
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C8C9B
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406C8CC8
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406C8C9B
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406C8CDB
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp+0D8h+var_128]
 * jnz     short loc_1406C8C9B
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406C8CED
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406C8D03
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406C8D28
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406C8D28
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0D8h+var_12C]
 * cmp     [rbp+0D8h+var_58], 0
 * jz      short loc_1406C8D3B
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406C8D75
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406C8D75
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406C8DA4
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406C8DBF
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406C8F07
 * call    loc_1406C8EE3
 * add     rsp, 8
 * call    loc_1406C8EEC
 * add     rsp, 8
 * call    loc_1406C8DD5
 * add     rsp, 8
 * call    loc_1406C8DDE
 * add     rsp, 8
 * call    loc_1406C8DE7
 * add     rsp, 8
 * call    loc_1406C8DF0
 * add     rsp, 8
 * call    loc_1406C8DF9
 * add     rsp, 8
 * call    loc_1406C8E02
 * add     rsp, 8
 * call    loc_1406C8E0B
 * add     rsp, 8
 * call    loc_1406C8E14
 * add     rsp, 8
 * call    loc_1406C8E1D
 * add     rsp, 8
 * call    loc_1406C8E26
 * add     rsp, 8
 * call    loc_1406C8E2F
 * add     rsp, 8
 * call    loc_1406C8E38
 * add     rsp, 8
 * call    loc_1406C8E41
 * add     rsp, 8
 * call    loc_1406C8E4A
 * add     rsp, 8
 * call    loc_1406C8E53
 * add     rsp, 8
 * call    loc_1406C8E5C
 * add     rsp, 8
 * call    loc_1406C8E65
 * add     rsp, 8
 * call    loc_1406C8E6E
 * add     rsp, 8
 * call    loc_1406C8E77
 * add     rsp, 8
 * call    loc_1406C8E80
 * add     rsp, 8
 * call    loc_1406C8E89
 * add     rsp, 8
 * call    loc_1406C8E92
 * add     rsp, 8
 * call    loc_1406C8E9B
 * add     rsp, 8
 * call    loc_1406C8EA4
 * add     rsp, 8
 * call    loc_1406C8EAD
 * add     rsp, 8
 * call    loc_1406C8EB6
 * add     rsp, 8
 * call    loc_1406C8EBF
 * add     rsp, 8
 * call    loc_1406C8EC8
 * add     rsp, 8
 * call    loc_1406C8ED1
 * add     rsp, 8
 * call    loc_1406C8EDA
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C8F07
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406C8F20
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
 * jz      short loc_1406C8F73
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406C8F85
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

/*
 * XREFs of KiInvalidOpcodeFault
 * Callers:
 *     KiInvalidOpcodeFault
 *     KiInvalidOpcodeFaultShadow
 * Callees:
 *     KiCopyCounters
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiInitiateUserApc
 *     KiInvalidOpcodeFault
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiSynchronizeUserIsolationDomainExit
 *     KiUpdateStibpPairing
 */

/*
 * Hex-Rays decompilation failed for KiInvalidOpcodeFault
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * sub     rsp, 8
 * push    rbp
 * sub     rsp, 158h
 * lea     rbp, [rsp+80h]
 * mov     [rbp+0E8h+var_13D], 1
 * mov     [rbp+0E8h+var_138], rax
 * mov     [rbp+0E8h+var_130], rcx
 * mov     [rbp+0E8h+var_128], rdx
 * mov     [rbp+0E8h+var_120], r8
 * mov     [rbp+0E8h+var_118], r9
 * mov     [rbp+0E8h+var_110], r10
 * mov     [rbp+0E8h+var_108], r11
 * test    [rbp+0E8h+arg_0], 1
 * jnz     short loc_1406C8CB5
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C8C9E
 * lfence
 * jmp     loc_1406C8F26
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C8F26
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C8CC1
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C8CF1
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C8CF1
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
 * jz      short loc_1406C8D62
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C8D8A
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C8ECD
 * call    loc_1406C8EA9
 * add     rsp, 8
 * call    loc_1406C8EB2
 * add     rsp, 8
 * call    loc_1406C8D9B
 * add     rsp, 8
 * call    loc_1406C8DA4
 * add     rsp, 8
 * call    loc_1406C8DAD
 * add     rsp, 8
 * call    loc_1406C8DB6
 * add     rsp, 8
 * call    loc_1406C8DBF
 * add     rsp, 8
 * call    loc_1406C8DC8
 * add     rsp, 8
 * call    loc_1406C8DD1
 * add     rsp, 8
 * call    loc_1406C8DDA
 * add     rsp, 8
 * call    loc_1406C8DE3
 * add     rsp, 8
 * call    loc_1406C8DEC
 * add     rsp, 8
 * call    loc_1406C8DF5
 * add     rsp, 8
 * call    loc_1406C8DFE
 * add     rsp, 8
 * call    loc_1406C8E07
 * add     rsp, 8
 * call    loc_1406C8E10
 * add     rsp, 8
 * call    loc_1406C8E19
 * add     rsp, 8
 * call    loc_1406C8E22
 * add     rsp, 8
 * call    loc_1406C8E2B
 * add     rsp, 8
 * call    loc_1406C8E34
 * add     rsp, 8
 * call    loc_1406C8E3D
 * add     rsp, 8
 * call    loc_1406C8E46
 * add     rsp, 8
 * call    loc_1406C8E4F
 * add     rsp, 8
 * call    loc_1406C8E58
 * add     rsp, 8
 * call    loc_1406C8E61
 * add     rsp, 8
 * call    loc_1406C8E6A
 * add     rsp, 8
 * call    loc_1406C8E73
 * add     rsp, 8
 * call    loc_1406C8E7C
 * add     rsp, 8
 * call    loc_1406C8E85
 * add     rsp, 8
 * call    loc_1406C8E8E
 * add     rsp, 8
 * call    loc_1406C8E97
 * add     rsp, 8
 * call    loc_1406C8EA0
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C8ECD
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C8EDD
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C8F11
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C8F11
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C8F11
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C8F26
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
 * jz      short loc_1406C8F6A
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C8F6A
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C8F7F
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1406C8F7F
 * stac
 * test    [rbp+0E8h+arg_8], 200h
 * jz      short loc_1406C8F8C
 * sti
 * mov     ecx, 10000002h
 * xor     edx, edx
 * mov     r8, [rbp+0E8h]
 * call    KiExceptionDispatch
 * nop
 * cli
 * test    [rbp+0E8h+arg_0], 1
 * jz      loc_1406C92A9
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C8FBA
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406C8FE7
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406C8FBA
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406C8FFA
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp+0E8h+var_138]
 * jnz     short loc_1406C8FBA
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406C900C
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406C9022
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406C9047
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406C9047
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0E8h+var_13C]
 * cmp     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C905A
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406C9094
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406C9094
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406C90C3
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406C90DE
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406C9226
 * call    loc_1406C9202
 * add     rsp, 8
 * call    loc_1406C920B
 * add     rsp, 8
 * call    loc_1406C90F4
 * add     rsp, 8
 * call    loc_1406C90FD
 * add     rsp, 8
 * call    loc_1406C9106
 * add     rsp, 8
 * call    loc_1406C910F
 * add     rsp, 8
 * call    loc_1406C9118
 * add     rsp, 8
 * call    loc_1406C9121
 * add     rsp, 8
 * call    loc_1406C912A
 * add     rsp, 8
 * call    loc_1406C9133
 * add     rsp, 8
 * call    loc_1406C913C
 * add     rsp, 8
 * call    loc_1406C9145
 * add     rsp, 8
 * call    loc_1406C914E
 * add     rsp, 8
 * call    loc_1406C9157
 * add     rsp, 8
 * call    loc_1406C9160
 * add     rsp, 8
 * call    loc_1406C9169
 * add     rsp, 8
 * call    loc_1406C9172
 * add     rsp, 8
 * call    loc_1406C917B
 * add     rsp, 8
 * call    loc_1406C9184
 * add     rsp, 8
 * call    loc_1406C918D
 * add     rsp, 8
 * call    loc_1406C9196
 * add     rsp, 8
 * call    loc_1406C919F
 * add     rsp, 8
 * call    loc_1406C91A8
 * add     rsp, 8
 * call    loc_1406C91B1
 * add     rsp, 8
 * call    loc_1406C91BA
 * add     rsp, 8
 * call    loc_1406C91C3
 * add     rsp, 8
 * call    loc_1406C91CC
 * add     rsp, 8
 * call    loc_1406C91D5
 * add     rsp, 8
 * call    loc_1406C91DE
 * add     rsp, 8
 * call    loc_1406C91E7
 * add     rsp, 8
 * call    loc_1406C91F0
 * add     rsp, 8
 * call    loc_1406C91F9
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C9226
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406C923F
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
 * jz      short loc_1406C9292
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406C92A4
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

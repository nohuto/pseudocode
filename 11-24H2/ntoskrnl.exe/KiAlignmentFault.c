/*
 * XREFs of KiAlignmentFault
 * Callers:
 *     KiAlignmentFault
 *     KiAlignmentFaultShadow
 * Callees:
 *     KiAlignmentFault
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainExit
 */

/*
 * Hex-Rays decompilation failed for KiAlignmentFault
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
 * test    [rbp+0D8h+arg_8], 1
 * jnz     short loc_1406CB971
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0D8h+var_80], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406CB95A
 * lfence
 * jmp     loc_1406CBBE2
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406CBBE2
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406CB97D
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406CB9AD
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406CB9AD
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
 * jz      short loc_1406CBA1E
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406CBA46
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406CBB89
 * call    loc_1406CBB65
 * add     rsp, 8
 * call    loc_1406CBB6E
 * add     rsp, 8
 * call    loc_1406CBA57
 * add     rsp, 8
 * call    loc_1406CBA60
 * add     rsp, 8
 * call    loc_1406CBA69
 * add     rsp, 8
 * call    loc_1406CBA72
 * add     rsp, 8
 * call    loc_1406CBA7B
 * add     rsp, 8
 * call    loc_1406CBA84
 * add     rsp, 8
 * call    loc_1406CBA8D
 * add     rsp, 8
 * call    loc_1406CBA96
 * add     rsp, 8
 * call    loc_1406CBA9F
 * add     rsp, 8
 * call    loc_1406CBAA8
 * add     rsp, 8
 * call    loc_1406CBAB1
 * add     rsp, 8
 * call    loc_1406CBABA
 * add     rsp, 8
 * call    loc_1406CBAC3
 * add     rsp, 8
 * call    loc_1406CBACC
 * add     rsp, 8
 * call    loc_1406CBAD5
 * add     rsp, 8
 * call    loc_1406CBADE
 * add     rsp, 8
 * call    loc_1406CBAE7
 * add     rsp, 8
 * call    loc_1406CBAF0
 * add     rsp, 8
 * call    loc_1406CBAF9
 * add     rsp, 8
 * call    loc_1406CBB02
 * add     rsp, 8
 * call    loc_1406CBB0B
 * add     rsp, 8
 * call    loc_1406CBB14
 * add     rsp, 8
 * call    loc_1406CBB1D
 * add     rsp, 8
 * call    loc_1406CBB26
 * add     rsp, 8
 * call    loc_1406CBB2F
 * add     rsp, 8
 * call    loc_1406CBB38
 * add     rsp, 8
 * call    loc_1406CBB41
 * add     rsp, 8
 * call    loc_1406CBB4A
 * add     rsp, 8
 * call    loc_1406CBB53
 * add     rsp, 8
 * call    loc_1406CBB5C
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CBB89
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406CBB99
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406CBBCD
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406CBBCD
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406CBBCD
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0D8h+var_58], 0
 * jz      short loc_1406CBBE2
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
 * jz      short loc_1406CBC26
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406CBC26
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CBC3B
 * test    [rbp+0D8h+arg_8], 1
 * jz      short loc_1406CBC3B
 * stac
 * mov     eax, [rbp+0E0h]
 * test    [rbp+0D8h+arg_10], 200h
 * jz      short loc_1406CBC4E
 * sti
 * mov     ecx, 80000002h
 * xor     edx, edx
 * mov     r8, [rbp+0D8h+arg_0]
 * call    KiExceptionDispatch
 * nop
 * retn
 */

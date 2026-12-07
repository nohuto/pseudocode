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
 * jnz     short loc_1406C9471
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0D8h+var_80], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C945A
 * lfence
 * jmp     loc_1406C96E2
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C96E2
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C947D
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C94AD
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C94AD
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
 * jz      short loc_1406C951E
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C9546
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C9689
 * call    loc_1406C9665
 * add     rsp, 8
 * call    loc_1406C966E
 * add     rsp, 8
 * call    loc_1406C9557
 * add     rsp, 8
 * call    loc_1406C9560
 * add     rsp, 8
 * call    loc_1406C9569
 * add     rsp, 8
 * call    loc_1406C9572
 * add     rsp, 8
 * call    loc_1406C957B
 * add     rsp, 8
 * call    loc_1406C9584
 * add     rsp, 8
 * call    loc_1406C958D
 * add     rsp, 8
 * call    loc_1406C9596
 * add     rsp, 8
 * call    loc_1406C959F
 * add     rsp, 8
 * call    loc_1406C95A8
 * add     rsp, 8
 * call    loc_1406C95B1
 * add     rsp, 8
 * call    loc_1406C95BA
 * add     rsp, 8
 * call    loc_1406C95C3
 * add     rsp, 8
 * call    loc_1406C95CC
 * add     rsp, 8
 * call    loc_1406C95D5
 * add     rsp, 8
 * call    loc_1406C95DE
 * add     rsp, 8
 * call    loc_1406C95E7
 * add     rsp, 8
 * call    loc_1406C95F0
 * add     rsp, 8
 * call    loc_1406C95F9
 * add     rsp, 8
 * call    loc_1406C9602
 * add     rsp, 8
 * call    loc_1406C960B
 * add     rsp, 8
 * call    loc_1406C9614
 * add     rsp, 8
 * call    loc_1406C961D
 * add     rsp, 8
 * call    loc_1406C9626
 * add     rsp, 8
 * call    loc_1406C962F
 * add     rsp, 8
 * call    loc_1406C9638
 * add     rsp, 8
 * call    loc_1406C9641
 * add     rsp, 8
 * call    loc_1406C964A
 * add     rsp, 8
 * call    loc_1406C9653
 * add     rsp, 8
 * call    loc_1406C965C
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C9689
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C9699
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C96CD
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C96CD
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C96CD
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0D8h+var_58], 0
 * jz      short loc_1406C96E2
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
 * jz      short loc_1406C9726
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C9726
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C973B
 * test    [rbp+0D8h+arg_8], 1
 * jz      short loc_1406C973B
 * stac
 * mov     eax, [rbp+0E0h]
 * test    [rbp+0D8h+arg_10], 200h
 * jz      short loc_1406C974E
 * sti
 * mov     ecx, 80000002h
 * xor     edx, edx
 * mov     r8, [rbp+0D8h+arg_0]
 * call    KiExceptionDispatch
 * nop
 * retn
 */

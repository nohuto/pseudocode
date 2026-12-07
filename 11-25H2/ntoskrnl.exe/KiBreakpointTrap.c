/*
 * XREFs of KiBreakpointTrap
 * Callers:
 *     KiBreakpointTrap
 *     KiBreakpointTrapShadow
 * Callees:
 *     KiBreakpointTrap
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainExit
 */

/*
 * Hex-Rays decompilation failed for KiBreakpointTrap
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
 * jnz     short loc_1406C59B5
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C599E
 * lfence
 * jmp     loc_1406C5C26
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C5C26
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C59C1
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C59F1
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C59F1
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
 * jz      short loc_1406C5A62
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C5A8A
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C5BCD
 * call    loc_1406C5BA9
 * add     rsp, 8
 * call    loc_1406C5BB2
 * add     rsp, 8
 * call    loc_1406C5A9B
 * add     rsp, 8
 * call    loc_1406C5AA4
 * add     rsp, 8
 * call    loc_1406C5AAD
 * add     rsp, 8
 * call    loc_1406C5AB6
 * add     rsp, 8
 * call    loc_1406C5ABF
 * add     rsp, 8
 * call    loc_1406C5AC8
 * add     rsp, 8
 * call    loc_1406C5AD1
 * add     rsp, 8
 * call    loc_1406C5ADA
 * add     rsp, 8
 * call    loc_1406C5AE3
 * add     rsp, 8
 * call    loc_1406C5AEC
 * add     rsp, 8
 * call    loc_1406C5AF5
 * add     rsp, 8
 * call    loc_1406C5AFE
 * add     rsp, 8
 * call    loc_1406C5B07
 * add     rsp, 8
 * call    loc_1406C5B10
 * add     rsp, 8
 * call    loc_1406C5B19
 * add     rsp, 8
 * call    loc_1406C5B22
 * add     rsp, 8
 * call    loc_1406C5B2B
 * add     rsp, 8
 * call    loc_1406C5B34
 * add     rsp, 8
 * call    loc_1406C5B3D
 * add     rsp, 8
 * call    loc_1406C5B46
 * add     rsp, 8
 * call    loc_1406C5B4F
 * add     rsp, 8
 * call    loc_1406C5B58
 * add     rsp, 8
 * call    loc_1406C5B61
 * add     rsp, 8
 * call    loc_1406C5B6A
 * add     rsp, 8
 * call    loc_1406C5B73
 * add     rsp, 8
 * call    loc_1406C5B7C
 * add     rsp, 8
 * call    loc_1406C5B85
 * add     rsp, 8
 * call    loc_1406C5B8E
 * add     rsp, 8
 * call    loc_1406C5B97
 * add     rsp, 8
 * call    loc_1406C5BA0
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C5BCD
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C5BDD
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C5C11
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C5C11
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C5C11
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C5C26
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
 * jz      short loc_1406C5C6A
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C5C6A
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C5C7F
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1406C5C7F
 * stac
 * test    [rbp+0E8h+arg_8], 200h
 * jz      short loc_1406C5C8C
 * sti
 * mov     ecx, 80000003h
 * mov     edx, 1
 * mov     r8, [rbp+0E8h]
 * dec     r8
 * mov     r9d, 0
 * call    KiExceptionDispatch
 * nop
 * retn
 */

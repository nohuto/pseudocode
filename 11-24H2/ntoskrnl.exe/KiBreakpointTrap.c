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
 * jnz     short loc_1406C7EB5
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C7E9E
 * lfence
 * jmp     loc_1406C8126
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C8126
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C7EC1
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C7EF1
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C7EF1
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
 * jz      short loc_1406C7F62
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C7F8A
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C80CD
 * call    loc_1406C80A9
 * add     rsp, 8
 * call    loc_1406C80B2
 * add     rsp, 8
 * call    loc_1406C7F9B
 * add     rsp, 8
 * call    loc_1406C7FA4
 * add     rsp, 8
 * call    loc_1406C7FAD
 * add     rsp, 8
 * call    loc_1406C7FB6
 * add     rsp, 8
 * call    loc_1406C7FBF
 * add     rsp, 8
 * call    loc_1406C7FC8
 * add     rsp, 8
 * call    loc_1406C7FD1
 * add     rsp, 8
 * call    loc_1406C7FDA
 * add     rsp, 8
 * call    loc_1406C7FE3
 * add     rsp, 8
 * call    loc_1406C7FEC
 * add     rsp, 8
 * call    loc_1406C7FF5
 * add     rsp, 8
 * call    loc_1406C7FFE
 * add     rsp, 8
 * call    loc_1406C8007
 * add     rsp, 8
 * call    loc_1406C8010
 * add     rsp, 8
 * call    loc_1406C8019
 * add     rsp, 8
 * call    loc_1406C8022
 * add     rsp, 8
 * call    loc_1406C802B
 * add     rsp, 8
 * call    loc_1406C8034
 * add     rsp, 8
 * call    loc_1406C803D
 * add     rsp, 8
 * call    loc_1406C8046
 * add     rsp, 8
 * call    loc_1406C804F
 * add     rsp, 8
 * call    loc_1406C8058
 * add     rsp, 8
 * call    loc_1406C8061
 * add     rsp, 8
 * call    loc_1406C806A
 * add     rsp, 8
 * call    loc_1406C8073
 * add     rsp, 8
 * call    loc_1406C807C
 * add     rsp, 8
 * call    loc_1406C8085
 * add     rsp, 8
 * call    loc_1406C808E
 * add     rsp, 8
 * call    loc_1406C8097
 * add     rsp, 8
 * call    loc_1406C80A0
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C80CD
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C80DD
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C8111
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C8111
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C8111
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C8126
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
 * jz      short loc_1406C816A
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C816A
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C817F
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1406C817F
 * stac
 * test    [rbp+0E8h+arg_8], 200h
 * jz      short loc_1406C818C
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

/*
 * XREFs of KiRaiseSecurityCheckFailure
 * Callers:
 *     KiRaiseSecurityCheckFailure
 *     KiRaiseSecurityCheckFailureShadow
 * Callees:
 *     KiFastFailDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiRaiseSecurityCheckFailure
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainExit
 */

/*
 * Hex-Rays decompilation failed for KiRaiseSecurityCheckFailure
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * sub     qword ptr [rsp+0], 2
 * cmp     [rsp+arg_0], 23h ; '#'
 * jnz     short loc_1406CB892
 * and     dword ptr [rsp+4], 0
 * sub     rsp, 8
 * push    rbp
 * sub     rsp, 158h
 * lea     rbp, [rsp+168h+var_E8]
 * mov     byte ptr [rbp-55h], 1
 * mov     [rbp-50h], rax
 * mov     [rbp-48h], rcx
 * mov     [rbp-40h], rdx
 * mov     [rbp-38h], r8
 * mov     [rbp-30h], r9
 * mov     [rbp-28h], r10
 * mov     [rbp-20h], r11
 * test    byte ptr [rbp+0F0h], 1
 * jnz     short loc_1406CB907
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406CB8F0
 * lfence
 * jmp     loc_1406CBB78
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406CBB78
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406CB913
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406CB943
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406CB943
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
 * jz      short loc_1406CB9B4
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406CB9DC
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406CBB1F
 * call    loc_1406CBAFB
 * add     rsp, 8
 * call    loc_1406CBB04
 * add     rsp, 8
 * call    loc_1406CB9ED
 * add     rsp, 8
 * call    loc_1406CB9F6
 * add     rsp, 8
 * call    loc_1406CB9FF
 * add     rsp, 8
 * call    loc_1406CBA08
 * add     rsp, 8
 * call    loc_1406CBA11
 * add     rsp, 8
 * call    loc_1406CBA1A
 * add     rsp, 8
 * call    loc_1406CBA23
 * add     rsp, 8
 * call    loc_1406CBA2C
 * add     rsp, 8
 * call    loc_1406CBA35
 * add     rsp, 8
 * call    loc_1406CBA3E
 * add     rsp, 8
 * call    loc_1406CBA47
 * add     rsp, 8
 * call    loc_1406CBA50
 * add     rsp, 8
 * call    loc_1406CBA59
 * add     rsp, 8
 * call    loc_1406CBA62
 * add     rsp, 8
 * call    loc_1406CBA6B
 * add     rsp, 8
 * call    loc_1406CBA74
 * add     rsp, 8
 * call    loc_1406CBA7D
 * add     rsp, 8
 * call    loc_1406CBA86
 * add     rsp, 8
 * call    loc_1406CBA8F
 * add     rsp, 8
 * call    loc_1406CBA98
 * add     rsp, 8
 * call    loc_1406CBAA1
 * add     rsp, 8
 * call    loc_1406CBAAA
 * add     rsp, 8
 * call    loc_1406CBAB3
 * add     rsp, 8
 * call    loc_1406CBABC
 * add     rsp, 8
 * call    loc_1406CBAC5
 * add     rsp, 8
 * call    loc_1406CBACE
 * add     rsp, 8
 * call    loc_1406CBAD7
 * add     rsp, 8
 * call    loc_1406CBAE0
 * add     rsp, 8
 * call    loc_1406CBAE9
 * add     rsp, 8
 * call    loc_1406CBAF2
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CBB1F
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406CBB2F
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406CBB63
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406CBB63
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406CBB63
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_1406CBB78
 * call    KiSaveDebugRegisterState
 * cld
 * stmxcsr dword ptr [rbp-54h]
 * ldmxcsr dword ptr gs:180h
 * movaps  xmmword ptr [rbp-10h], xmm0
 * movaps  xmmword ptr [rbp+0], xmm1
 * movaps  xmmword ptr [rbp+10h], xmm2
 * movaps  xmmword ptr [rbp+20h], xmm3
 * movaps  xmmword ptr [rbp+30h], xmm4
 * movaps  xmmword ptr [rbp+40h], xmm5
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_1406CBBBC
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406CBBBC
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CBBD1
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_1406CBBD1
 * stac
 * test    dword ptr [rbp+0F8h], 200h
 * jz      short loc_1406CBBDE
 * sti
 * mov     r9, [rbp-48h]
 * mov     ecx, 0C0000409h
 * mov     edx, 1
 * mov     r8, [rbp+0E8h]
 * call    KiFastFailDispatch
 * nop
 * retn
 */

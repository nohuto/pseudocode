/*
 * XREFs of KiRaiseAssertion
 * Callers:
 *     KiRaiseAssertion
 *     KiRaiseAssertionShadow
 * Callees:
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiRaiseAssertion
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainExit
 */

/*
 * Hex-Rays decompilation failed for KiRaiseAssertion
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * sub     qword ptr [rsp+0], 2
 * cmp     [rsp+arg_0], 23h ; '#'
 * jnz     short loc_1406CBC12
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
 * jnz     short loc_1406CBC87
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406CBC70
 * lfence
 * jmp     loc_1406CBEF8
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406CBEF8
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406CBC93
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406CBCC3
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406CBCC3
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
 * jz      short loc_1406CBD34
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406CBD5C
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406CBE9F
 * call    loc_1406CBE7B
 * add     rsp, 8
 * call    loc_1406CBE84
 * add     rsp, 8
 * call    loc_1406CBD6D
 * add     rsp, 8
 * call    loc_1406CBD76
 * add     rsp, 8
 * call    loc_1406CBD7F
 * add     rsp, 8
 * call    loc_1406CBD88
 * add     rsp, 8
 * call    loc_1406CBD91
 * add     rsp, 8
 * call    loc_1406CBD9A
 * add     rsp, 8
 * call    loc_1406CBDA3
 * add     rsp, 8
 * call    loc_1406CBDAC
 * add     rsp, 8
 * call    loc_1406CBDB5
 * add     rsp, 8
 * call    loc_1406CBDBE
 * add     rsp, 8
 * call    loc_1406CBDC7
 * add     rsp, 8
 * call    loc_1406CBDD0
 * add     rsp, 8
 * call    loc_1406CBDD9
 * add     rsp, 8
 * call    loc_1406CBDE2
 * add     rsp, 8
 * call    loc_1406CBDEB
 * add     rsp, 8
 * call    loc_1406CBDF4
 * add     rsp, 8
 * call    loc_1406CBDFD
 * add     rsp, 8
 * call    loc_1406CBE06
 * add     rsp, 8
 * call    loc_1406CBE0F
 * add     rsp, 8
 * call    loc_1406CBE18
 * add     rsp, 8
 * call    loc_1406CBE21
 * add     rsp, 8
 * call    loc_1406CBE2A
 * add     rsp, 8
 * call    loc_1406CBE33
 * add     rsp, 8
 * call    loc_1406CBE3C
 * add     rsp, 8
 * call    loc_1406CBE45
 * add     rsp, 8
 * call    loc_1406CBE4E
 * add     rsp, 8
 * call    loc_1406CBE57
 * add     rsp, 8
 * call    loc_1406CBE60
 * add     rsp, 8
 * call    loc_1406CBE69
 * add     rsp, 8
 * call    loc_1406CBE72
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CBE9F
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406CBEAF
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406CBEE3
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406CBEE3
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406CBEE3
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_1406CBEF8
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
 * jz      short loc_1406CBF3C
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406CBF3C
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CBF51
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_1406CBF51
 * stac
 * test    dword ptr [rbp+0F8h], 200h
 * jz      short loc_1406CBF5E
 * sti
 * mov     ecx, 0C0000420h
 * xor     edx, edx
 * mov     r8, [rbp+0E8h]
 * call    KiExceptionDispatch
 * nop
 * retn
 */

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
 * jnz     short loc_1406CE112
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
 * jnz     short loc_1406CE187
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406CE170
 * lfence
 * jmp     loc_1406CE3F8
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406CE3F8
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406CE193
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406CE1C3
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406CE1C3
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
 * jz      short loc_1406CE234
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406CE25C
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406CE39F
 * call    loc_1406CE37B
 * add     rsp, 8
 * call    loc_1406CE384
 * add     rsp, 8
 * call    loc_1406CE26D
 * add     rsp, 8
 * call    loc_1406CE276
 * add     rsp, 8
 * call    loc_1406CE27F
 * add     rsp, 8
 * call    loc_1406CE288
 * add     rsp, 8
 * call    loc_1406CE291
 * add     rsp, 8
 * call    loc_1406CE29A
 * add     rsp, 8
 * call    loc_1406CE2A3
 * add     rsp, 8
 * call    loc_1406CE2AC
 * add     rsp, 8
 * call    loc_1406CE2B5
 * add     rsp, 8
 * call    loc_1406CE2BE
 * add     rsp, 8
 * call    loc_1406CE2C7
 * add     rsp, 8
 * call    loc_1406CE2D0
 * add     rsp, 8
 * call    loc_1406CE2D9
 * add     rsp, 8
 * call    loc_1406CE2E2
 * add     rsp, 8
 * call    loc_1406CE2EB
 * add     rsp, 8
 * call    loc_1406CE2F4
 * add     rsp, 8
 * call    loc_1406CE2FD
 * add     rsp, 8
 * call    loc_1406CE306
 * add     rsp, 8
 * call    loc_1406CE30F
 * add     rsp, 8
 * call    loc_1406CE318
 * add     rsp, 8
 * call    loc_1406CE321
 * add     rsp, 8
 * call    loc_1406CE32A
 * add     rsp, 8
 * call    loc_1406CE333
 * add     rsp, 8
 * call    loc_1406CE33C
 * add     rsp, 8
 * call    loc_1406CE345
 * add     rsp, 8
 * call    loc_1406CE34E
 * add     rsp, 8
 * call    loc_1406CE357
 * add     rsp, 8
 * call    loc_1406CE360
 * add     rsp, 8
 * call    loc_1406CE369
 * add     rsp, 8
 * call    loc_1406CE372
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CE39F
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406CE3AF
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406CE3E3
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406CE3E3
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406CE3E3
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_1406CE3F8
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
 * jz      short loc_1406CE43C
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406CE43C
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CE451
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_1406CE451
 * stac
 * test    dword ptr [rbp+0F8h], 200h
 * jz      short loc_1406CE45E
 * sti
 * mov     ecx, 0C0000420h
 * xor     edx, edx
 * mov     r8, [rbp+0E8h]
 * call    KiExceptionDispatch
 * nop
 * retn
 */

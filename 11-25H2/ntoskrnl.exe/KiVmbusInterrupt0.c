/*
 * XREFs of KiVmbusInterrupt0
 * Callers:
 *     KiVmbusInterrupt0
 *     KiVmbusInterrupt0Shadow
 * Callees:
 *     KeWakeProcessor
 *     KiCheckForSListAddress
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainExit
 *     KiVmbusInterrupt0
 *     KiVmbusInterruptDispatch
 */

/*
 * Hex-Rays decompilation failed for KiVmbusInterrupt0
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * push    1
 * push    rbp
 * push    rsi
 * sub     rsp, 150h
 * lea     rbp, [rsp+168h+var_E8]
 * mov     byte ptr [rbp-55h], 0
 * mov     [rbp-50h], rax
 * mov     [rbp-48h], rcx
 * mov     [rbp-40h], rdx
 * mov     [rbp-38h], r8
 * mov     [rbp-30h], r9
 * mov     [rbp-28h], r10
 * mov     [rbp-20h], r11
 * test    byte ptr [rbp+0F0h], 1
 * jnz     short loc_1406BE894
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406BE87D
 * lfence
 * jmp     loc_1406BEB05
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406BEB05
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406BE8A0
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406BE8D0
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406BE8D0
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
 * jz      short loc_1406BE941
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406BE969
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406BEAAC
 * call    loc_1406BEA88
 * add     rsp, 8
 * call    loc_1406BEA91
 * add     rsp, 8
 * call    loc_1406BE97A
 * add     rsp, 8
 * call    loc_1406BE983
 * add     rsp, 8
 * call    loc_1406BE98C
 * add     rsp, 8
 * call    loc_1406BE995
 * add     rsp, 8
 * call    loc_1406BE99E
 * add     rsp, 8
 * call    loc_1406BE9A7
 * add     rsp, 8
 * call    loc_1406BE9B0
 * add     rsp, 8
 * call    loc_1406BE9B9
 * add     rsp, 8
 * call    loc_1406BE9C2
 * add     rsp, 8
 * call    loc_1406BE9CB
 * add     rsp, 8
 * call    loc_1406BE9D4
 * add     rsp, 8
 * call    loc_1406BE9DD
 * add     rsp, 8
 * call    loc_1406BE9E6
 * add     rsp, 8
 * call    loc_1406BE9EF
 * add     rsp, 8
 * call    loc_1406BE9F8
 * add     rsp, 8
 * call    loc_1406BEA01
 * add     rsp, 8
 * call    loc_1406BEA0A
 * add     rsp, 8
 * call    loc_1406BEA13
 * add     rsp, 8
 * call    loc_1406BEA1C
 * add     rsp, 8
 * call    loc_1406BEA25
 * add     rsp, 8
 * call    loc_1406BEA2E
 * add     rsp, 8
 * call    loc_1406BEA37
 * add     rsp, 8
 * call    loc_1406BEA40
 * add     rsp, 8
 * call    loc_1406BEA49
 * add     rsp, 8
 * call    loc_1406BEA52
 * add     rsp, 8
 * call    loc_1406BEA5B
 * add     rsp, 8
 * call    loc_1406BEA64
 * add     rsp, 8
 * call    loc_1406BEA6D
 * add     rsp, 8
 * call    loc_1406BEA76
 * add     rsp, 8
 * call    loc_1406BEA7F
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BEAAC
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406BEABC
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406BEAF0
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406BEAF0
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406BEAF0
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_1406BEB05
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
 * jz      short loc_1406BEB49
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406BEB49
 * call    KiSynchronizeUserIsolationDomainExit
 * cmp     byte ptr gs:87DAh, 0
 * jz      short loc_1406BEB59
 * call    KeWakeProcessor
 * lea     rax, ExpInterlockedPopEntrySListResume
 * cmp     rax, [rbp+0E8h]
 * jnb     short loc_1406BEB82
 * lea     rax, ExpInterlockedPopEntrySListEnd
 * cmp     rax, [rbp+0E8h]
 * jb      short loc_1406BEB82
 * lea     rcx, [rbp-80h]
 * call    KiCheckForSListAddress
 * xor     esi, esi
 * inc     dword ptr gs:87C0h
 * jmp     KiVmbusInterruptDispatch
 */

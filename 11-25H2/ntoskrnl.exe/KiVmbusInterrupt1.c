/*
 * XREFs of KiVmbusInterrupt1
 * Callers:
 *     KiVmbusInterrupt1
 *     KiVmbusInterrupt1Shadow
 * Callees:
 *     KeWakeProcessor
 *     KiCheckForSListAddress
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainExit
 *     KiVmbusInterrupt1
 *     KiVmbusInterruptDispatch
 */

/*
 * Hex-Rays decompilation failed for KiVmbusInterrupt1
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * push    2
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
 * jnz     short loc_1406BEC14
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406BEBFD
 * lfence
 * jmp     loc_1406BEE85
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406BEE85
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406BEC20
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406BEC50
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406BEC50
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
 * jz      short loc_1406BECC1
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406BECE9
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406BEE2C
 * call    loc_1406BEE08
 * add     rsp, 8
 * call    loc_1406BEE11
 * add     rsp, 8
 * call    loc_1406BECFA
 * add     rsp, 8
 * call    loc_1406BED03
 * add     rsp, 8
 * call    loc_1406BED0C
 * add     rsp, 8
 * call    loc_1406BED15
 * add     rsp, 8
 * call    loc_1406BED1E
 * add     rsp, 8
 * call    loc_1406BED27
 * add     rsp, 8
 * call    loc_1406BED30
 * add     rsp, 8
 * call    loc_1406BED39
 * add     rsp, 8
 * call    loc_1406BED42
 * add     rsp, 8
 * call    loc_1406BED4B
 * add     rsp, 8
 * call    loc_1406BED54
 * add     rsp, 8
 * call    loc_1406BED5D
 * add     rsp, 8
 * call    loc_1406BED66
 * add     rsp, 8
 * call    loc_1406BED6F
 * add     rsp, 8
 * call    loc_1406BED78
 * add     rsp, 8
 * call    loc_1406BED81
 * add     rsp, 8
 * call    loc_1406BED8A
 * add     rsp, 8
 * call    loc_1406BED93
 * add     rsp, 8
 * call    loc_1406BED9C
 * add     rsp, 8
 * call    loc_1406BEDA5
 * add     rsp, 8
 * call    loc_1406BEDAE
 * add     rsp, 8
 * call    loc_1406BEDB7
 * add     rsp, 8
 * call    loc_1406BEDC0
 * add     rsp, 8
 * call    loc_1406BEDC9
 * add     rsp, 8
 * call    loc_1406BEDD2
 * add     rsp, 8
 * call    loc_1406BEDDB
 * add     rsp, 8
 * call    loc_1406BEDE4
 * add     rsp, 8
 * call    loc_1406BEDED
 * add     rsp, 8
 * call    loc_1406BEDF6
 * add     rsp, 8
 * call    loc_1406BEDFF
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BEE2C
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406BEE3C
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406BEE70
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406BEE70
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406BEE70
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_1406BEE85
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
 * jz      short loc_1406BEEC9
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406BEEC9
 * call    KiSynchronizeUserIsolationDomainExit
 * cmp     byte ptr gs:87DAh, 0
 * jz      short loc_1406BEED9
 * call    KeWakeProcessor
 * lea     rax, ExpInterlockedPopEntrySListResume
 * cmp     rax, [rbp+0E8h]
 * jnb     short loc_1406BEF02
 * lea     rax, ExpInterlockedPopEntrySListEnd
 * cmp     rax, [rbp+0E8h]
 * jb      short loc_1406BEF02
 * lea     rcx, [rbp-80h]
 * call    KiCheckForSListAddress
 * xor     esi, esi
 * inc     dword ptr gs:87C0h
 * jmp     KiVmbusInterruptDispatch
 */

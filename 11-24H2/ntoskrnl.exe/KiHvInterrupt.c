/*
 * XREFs of KiHvInterrupt
 * Callers:
 *     KiHvInterrupt
 *     KiHvInterruptShadow
 * Callees:
 *     KeWakeProcessor
 *     KiCheckForSListAddress
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiHvInterrupt
 *     KiHvInterruptDispatch
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainExit
 */

/*
 * Hex-Rays decompilation failed for KiHvInterrupt
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * push    0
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
 * jnz     short loc_1406C0AE4
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C0ACD
 * lfence
 * jmp     loc_1406C0D55
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C0D55
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C0AF0
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C0B20
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C0B20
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
 * jz      short loc_1406C0B91
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C0BB9
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C0CFC
 * call    loc_1406C0CD8
 * add     rsp, 8
 * call    loc_1406C0CE1
 * add     rsp, 8
 * call    loc_1406C0BCA
 * add     rsp, 8
 * call    loc_1406C0BD3
 * add     rsp, 8
 * call    loc_1406C0BDC
 * add     rsp, 8
 * call    loc_1406C0BE5
 * add     rsp, 8
 * call    loc_1406C0BEE
 * add     rsp, 8
 * call    loc_1406C0BF7
 * add     rsp, 8
 * call    loc_1406C0C00
 * add     rsp, 8
 * call    loc_1406C0C09
 * add     rsp, 8
 * call    loc_1406C0C12
 * add     rsp, 8
 * call    loc_1406C0C1B
 * add     rsp, 8
 * call    loc_1406C0C24
 * add     rsp, 8
 * call    loc_1406C0C2D
 * add     rsp, 8
 * call    loc_1406C0C36
 * add     rsp, 8
 * call    loc_1406C0C3F
 * add     rsp, 8
 * call    loc_1406C0C48
 * add     rsp, 8
 * call    loc_1406C0C51
 * add     rsp, 8
 * call    loc_1406C0C5A
 * add     rsp, 8
 * call    loc_1406C0C63
 * add     rsp, 8
 * call    loc_1406C0C6C
 * add     rsp, 8
 * call    loc_1406C0C75
 * add     rsp, 8
 * call    loc_1406C0C7E
 * add     rsp, 8
 * call    loc_1406C0C87
 * add     rsp, 8
 * call    loc_1406C0C90
 * add     rsp, 8
 * call    loc_1406C0C99
 * add     rsp, 8
 * call    loc_1406C0CA2
 * add     rsp, 8
 * call    loc_1406C0CAB
 * add     rsp, 8
 * call    loc_1406C0CB4
 * add     rsp, 8
 * call    loc_1406C0CBD
 * add     rsp, 8
 * call    loc_1406C0CC6
 * add     rsp, 8
 * call    loc_1406C0CCF
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C0CFC
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C0D0C
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C0D40
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C0D40
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C0D40
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_1406C0D55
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
 * jz      short loc_1406C0D99
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C0D99
 * call    KiSynchronizeUserIsolationDomainExit
 * cmp     byte ptr gs:87DAh, 0
 * jz      short loc_1406C0DA9
 * call    KeWakeProcessor
 * lea     rax, ExpInterlockedPopEntrySListResume
 * cmp     rax, [rbp+0E8h]
 * jnb     short loc_1406C0DD2
 * lea     rax, ExpInterlockedPopEntrySListEnd
 * cmp     rax, [rbp+0E8h]
 * jb      short loc_1406C0DD2
 * lea     rcx, [rbp-80h]
 * call    KiCheckForSListAddress
 * xor     esi, esi
 * inc     dword ptr gs:87C0h
 * jmp     KiHvInterruptDispatch
 */

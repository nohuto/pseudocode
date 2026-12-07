/*
 * XREFs of KiVmbusInterrupt3
 * Callers:
 *     KiVmbusInterrupt3
 *     KiVmbusInterrupt3Shadow
 * Callees:
 *     KeWakeProcessor
 *     KiCheckForSListAddress
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainExit
 *     KiVmbusInterrupt3
 *     KiVmbusInterruptDispatch
 */

/*
 * Hex-Rays decompilation failed for KiVmbusInterrupt3
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * push    4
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
 * jnz     short loc_1406C18E4
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C18CD
 * lfence
 * jmp     loc_1406C1B55
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C1B55
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C18F0
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C1920
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C1920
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
 * jz      short loc_1406C1991
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C19B9
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C1AFC
 * call    loc_1406C1AD8
 * add     rsp, 8
 * call    loc_1406C1AE1
 * add     rsp, 8
 * call    loc_1406C19CA
 * add     rsp, 8
 * call    loc_1406C19D3
 * add     rsp, 8
 * call    loc_1406C19DC
 * add     rsp, 8
 * call    loc_1406C19E5
 * add     rsp, 8
 * call    loc_1406C19EE
 * add     rsp, 8
 * call    loc_1406C19F7
 * add     rsp, 8
 * call    loc_1406C1A00
 * add     rsp, 8
 * call    loc_1406C1A09
 * add     rsp, 8
 * call    loc_1406C1A12
 * add     rsp, 8
 * call    loc_1406C1A1B
 * add     rsp, 8
 * call    loc_1406C1A24
 * add     rsp, 8
 * call    loc_1406C1A2D
 * add     rsp, 8
 * call    loc_1406C1A36
 * add     rsp, 8
 * call    loc_1406C1A3F
 * add     rsp, 8
 * call    loc_1406C1A48
 * add     rsp, 8
 * call    loc_1406C1A51
 * add     rsp, 8
 * call    loc_1406C1A5A
 * add     rsp, 8
 * call    loc_1406C1A63
 * add     rsp, 8
 * call    loc_1406C1A6C
 * add     rsp, 8
 * call    loc_1406C1A75
 * add     rsp, 8
 * call    loc_1406C1A7E
 * add     rsp, 8
 * call    loc_1406C1A87
 * add     rsp, 8
 * call    loc_1406C1A90
 * add     rsp, 8
 * call    loc_1406C1A99
 * add     rsp, 8
 * call    loc_1406C1AA2
 * add     rsp, 8
 * call    loc_1406C1AAB
 * add     rsp, 8
 * call    loc_1406C1AB4
 * add     rsp, 8
 * call    loc_1406C1ABD
 * add     rsp, 8
 * call    loc_1406C1AC6
 * add     rsp, 8
 * call    loc_1406C1ACF
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C1AFC
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C1B0C
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C1B40
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C1B40
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C1B40
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_1406C1B55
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
 * jz      short loc_1406C1B99
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C1B99
 * call    KiSynchronizeUserIsolationDomainExit
 * cmp     byte ptr gs:87DAh, 0
 * jz      short loc_1406C1BA9
 * call    KeWakeProcessor
 * lea     rax, ExpInterlockedPopEntrySListResume
 * cmp     rax, [rbp+0E8h]
 * jnb     short loc_1406C1BD2
 * lea     rax, ExpInterlockedPopEntrySListEnd
 * cmp     rax, [rbp+0E8h]
 * jb      short loc_1406C1BD2
 * lea     rcx, [rbp-80h]
 * call    KiCheckForSListAddress
 * xor     esi, esi
 * inc     dword ptr gs:87C0h
 * jmp     KiVmbusInterruptDispatch
 */

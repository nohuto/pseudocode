/*
 * XREFs of KiVmbusInterrupt2
 * Callers:
 *     KiVmbusInterrupt2
 *     KiVmbusInterrupt2Shadow
 * Callees:
 *     KeWakeProcessor
 *     KiCheckForSListAddress
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainExit
 *     KiVmbusInterrupt2
 *     KiVmbusInterruptDispatch
 */

/*
 * Hex-Rays decompilation failed for KiVmbusInterrupt2
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * push    3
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
 * jnz     short loc_1406C1564
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C154D
 * lfence
 * jmp     loc_1406C17D5
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C17D5
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C1570
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C15A0
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C15A0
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
 * jz      short loc_1406C1611
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C1639
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C177C
 * call    loc_1406C1758
 * add     rsp, 8
 * call    loc_1406C1761
 * add     rsp, 8
 * call    loc_1406C164A
 * add     rsp, 8
 * call    loc_1406C1653
 * add     rsp, 8
 * call    loc_1406C165C
 * add     rsp, 8
 * call    loc_1406C1665
 * add     rsp, 8
 * call    loc_1406C166E
 * add     rsp, 8
 * call    loc_1406C1677
 * add     rsp, 8
 * call    loc_1406C1680
 * add     rsp, 8
 * call    loc_1406C1689
 * add     rsp, 8
 * call    loc_1406C1692
 * add     rsp, 8
 * call    loc_1406C169B
 * add     rsp, 8
 * call    loc_1406C16A4
 * add     rsp, 8
 * call    loc_1406C16AD
 * add     rsp, 8
 * call    loc_1406C16B6
 * add     rsp, 8
 * call    loc_1406C16BF
 * add     rsp, 8
 * call    loc_1406C16C8
 * add     rsp, 8
 * call    loc_1406C16D1
 * add     rsp, 8
 * call    loc_1406C16DA
 * add     rsp, 8
 * call    loc_1406C16E3
 * add     rsp, 8
 * call    loc_1406C16EC
 * add     rsp, 8
 * call    loc_1406C16F5
 * add     rsp, 8
 * call    loc_1406C16FE
 * add     rsp, 8
 * call    loc_1406C1707
 * add     rsp, 8
 * call    loc_1406C1710
 * add     rsp, 8
 * call    loc_1406C1719
 * add     rsp, 8
 * call    loc_1406C1722
 * add     rsp, 8
 * call    loc_1406C172B
 * add     rsp, 8
 * call    loc_1406C1734
 * add     rsp, 8
 * call    loc_1406C173D
 * add     rsp, 8
 * call    loc_1406C1746
 * add     rsp, 8
 * call    loc_1406C174F
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C177C
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C178C
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C17C0
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C17C0
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C17C0
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_1406C17D5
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
 * jz      short loc_1406C1819
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C1819
 * call    KiSynchronizeUserIsolationDomainExit
 * cmp     byte ptr gs:87DAh, 0
 * jz      short loc_1406C1829
 * call    KeWakeProcessor
 * lea     rax, ExpInterlockedPopEntrySListResume
 * cmp     rax, [rbp+0E8h]
 * jnb     short loc_1406C1852
 * lea     rax, ExpInterlockedPopEntrySListEnd
 * cmp     rax, [rbp+0E8h]
 * jb      short loc_1406C1852
 * lea     rcx, [rbp-80h]
 * call    KiCheckForSListAddress
 * xor     esi, esi
 * inc     dword ptr gs:87C0h
 * jmp     KiVmbusInterruptDispatch
 */

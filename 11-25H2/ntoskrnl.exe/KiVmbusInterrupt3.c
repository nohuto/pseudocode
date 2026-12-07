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
 * jnz     short loc_1406BF314
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406BF2FD
 * lfence
 * jmp     loc_1406BF585
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406BF585
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406BF320
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406BF350
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406BF350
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
 * jz      short loc_1406BF3C1
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406BF3E9
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406BF52C
 * call    loc_1406BF508
 * add     rsp, 8
 * call    loc_1406BF511
 * add     rsp, 8
 * call    loc_1406BF3FA
 * add     rsp, 8
 * call    loc_1406BF403
 * add     rsp, 8
 * call    loc_1406BF40C
 * add     rsp, 8
 * call    loc_1406BF415
 * add     rsp, 8
 * call    loc_1406BF41E
 * add     rsp, 8
 * call    loc_1406BF427
 * add     rsp, 8
 * call    loc_1406BF430
 * add     rsp, 8
 * call    loc_1406BF439
 * add     rsp, 8
 * call    loc_1406BF442
 * add     rsp, 8
 * call    loc_1406BF44B
 * add     rsp, 8
 * call    loc_1406BF454
 * add     rsp, 8
 * call    loc_1406BF45D
 * add     rsp, 8
 * call    loc_1406BF466
 * add     rsp, 8
 * call    loc_1406BF46F
 * add     rsp, 8
 * call    loc_1406BF478
 * add     rsp, 8
 * call    loc_1406BF481
 * add     rsp, 8
 * call    loc_1406BF48A
 * add     rsp, 8
 * call    loc_1406BF493
 * add     rsp, 8
 * call    loc_1406BF49C
 * add     rsp, 8
 * call    loc_1406BF4A5
 * add     rsp, 8
 * call    loc_1406BF4AE
 * add     rsp, 8
 * call    loc_1406BF4B7
 * add     rsp, 8
 * call    loc_1406BF4C0
 * add     rsp, 8
 * call    loc_1406BF4C9
 * add     rsp, 8
 * call    loc_1406BF4D2
 * add     rsp, 8
 * call    loc_1406BF4DB
 * add     rsp, 8
 * call    loc_1406BF4E4
 * add     rsp, 8
 * call    loc_1406BF4ED
 * add     rsp, 8
 * call    loc_1406BF4F6
 * add     rsp, 8
 * call    loc_1406BF4FF
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BF52C
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406BF53C
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406BF570
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406BF570
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406BF570
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_1406BF585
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
 * jz      short loc_1406BF5C9
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406BF5C9
 * call    KiSynchronizeUserIsolationDomainExit
 * cmp     byte ptr gs:87DAh, 0
 * jz      short loc_1406BF5D9
 * call    KeWakeProcessor
 * lea     rax, ExpInterlockedPopEntrySListResume
 * cmp     rax, [rbp+0E8h]
 * jnb     short loc_1406BF602
 * lea     rax, ExpInterlockedPopEntrySListEnd
 * cmp     rax, [rbp+0E8h]
 * jb      short loc_1406BF602
 * lea     rcx, [rbp-80h]
 * call    KiCheckForSListAddress
 * xor     esi, esi
 * inc     dword ptr gs:87C0h
 * jmp     KiVmbusInterruptDispatch
 */

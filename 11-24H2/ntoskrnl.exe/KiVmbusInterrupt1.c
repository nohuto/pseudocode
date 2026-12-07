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
 * jnz     short loc_1406C11E4
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C11CD
 * lfence
 * jmp     loc_1406C1455
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C1455
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C11F0
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C1220
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C1220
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
 * jz      short loc_1406C1291
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C12B9
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C13FC
 * call    loc_1406C13D8
 * add     rsp, 8
 * call    loc_1406C13E1
 * add     rsp, 8
 * call    loc_1406C12CA
 * add     rsp, 8
 * call    loc_1406C12D3
 * add     rsp, 8
 * call    loc_1406C12DC
 * add     rsp, 8
 * call    loc_1406C12E5
 * add     rsp, 8
 * call    loc_1406C12EE
 * add     rsp, 8
 * call    loc_1406C12F7
 * add     rsp, 8
 * call    loc_1406C1300
 * add     rsp, 8
 * call    loc_1406C1309
 * add     rsp, 8
 * call    loc_1406C1312
 * add     rsp, 8
 * call    loc_1406C131B
 * add     rsp, 8
 * call    loc_1406C1324
 * add     rsp, 8
 * call    loc_1406C132D
 * add     rsp, 8
 * call    loc_1406C1336
 * add     rsp, 8
 * call    loc_1406C133F
 * add     rsp, 8
 * call    loc_1406C1348
 * add     rsp, 8
 * call    loc_1406C1351
 * add     rsp, 8
 * call    loc_1406C135A
 * add     rsp, 8
 * call    loc_1406C1363
 * add     rsp, 8
 * call    loc_1406C136C
 * add     rsp, 8
 * call    loc_1406C1375
 * add     rsp, 8
 * call    loc_1406C137E
 * add     rsp, 8
 * call    loc_1406C1387
 * add     rsp, 8
 * call    loc_1406C1390
 * add     rsp, 8
 * call    loc_1406C1399
 * add     rsp, 8
 * call    loc_1406C13A2
 * add     rsp, 8
 * call    loc_1406C13AB
 * add     rsp, 8
 * call    loc_1406C13B4
 * add     rsp, 8
 * call    loc_1406C13BD
 * add     rsp, 8
 * call    loc_1406C13C6
 * add     rsp, 8
 * call    loc_1406C13CF
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C13FC
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C140C
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C1440
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C1440
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C1440
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_1406C1455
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
 * jz      short loc_1406C1499
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C1499
 * call    KiSynchronizeUserIsolationDomainExit
 * cmp     byte ptr gs:87DAh, 0
 * jz      short loc_1406C14A9
 * call    KeWakeProcessor
 * lea     rax, ExpInterlockedPopEntrySListResume
 * cmp     rax, [rbp+0E8h]
 * jnb     short loc_1406C14D2
 * lea     rax, ExpInterlockedPopEntrySListEnd
 * cmp     rax, [rbp+0E8h]
 * jb      short loc_1406C14D2
 * lea     rcx, [rbp-80h]
 * call    KiCheckForSListAddress
 * xor     esi, esi
 * inc     dword ptr gs:87C0h
 * jmp     KiVmbusInterruptDispatch
 */

/*
 * XREFs of KiSystemCall32Shadow
 * Callers:
 *     KiSystemCall32Shadow
 * Callees:
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainExit
 *     KiSystemCall32Shadow
 */

/*
 * Hex-Rays decompilation failed for KiSystemCall32Shadow
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * swapgs
 * mov     gs:0B010h, rsp
 * mov     rsp, gs:0B000h
 * mov     cr3, rsp
 * mov     rsp, gs:0B008h
 * push    2Bh ; '+'
 * push    qword ptr gs:0B010h
 * push    r11
 * push    23h ; '#'
 * push    rcx
 * sub     rsp, 8
 * push    rbp
 * sub     rsp, 158h
 * lea     rbp, [rsp+190h+var_110]
 * mov     byte ptr [rbp-55h], 1
 * mov     [rbp-50h], rax
 * mov     [rbp-48h], rcx
 * mov     [rbp-40h], rdx
 * mov     [rbp-38h], r8
 * mov     [rbp-30h], r9
 * mov     [rbp-28h], r10
 * mov     [rbp-20h], r11
 * test    byte ptr [rbp+0F0h], 1
 * jnz     short loc_140BD1EE5
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_140BD1ECE
 * lfence
 * jmp     loc_140BD2156
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_140BD2156
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_140BD1EF1
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_140BD1F21
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_140BD1F21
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
 * jz      short loc_140BD1F92
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_140BD1FBA
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_140BD20FD
 * call    loc_140BD20D9
 * add     rsp, 8
 * call    loc_140BD20E2
 * add     rsp, 8
 * call    loc_140BD1FCB
 * add     rsp, 8
 * call    loc_140BD1FD4
 * add     rsp, 8
 * call    loc_140BD1FDD
 * add     rsp, 8
 * call    loc_140BD1FE6
 * add     rsp, 8
 * call    loc_140BD1FEF
 * add     rsp, 8
 * call    loc_140BD1FF8
 * add     rsp, 8
 * call    loc_140BD2001
 * add     rsp, 8
 * call    loc_140BD200A
 * add     rsp, 8
 * call    loc_140BD2013
 * add     rsp, 8
 * call    loc_140BD201C
 * add     rsp, 8
 * call    loc_140BD2025
 * add     rsp, 8
 * call    loc_140BD202E
 * add     rsp, 8
 * call    loc_140BD2037
 * add     rsp, 8
 * call    loc_140BD2040
 * add     rsp, 8
 * call    loc_140BD2049
 * add     rsp, 8
 * call    loc_140BD2052
 * add     rsp, 8
 * call    loc_140BD205B
 * add     rsp, 8
 * call    loc_140BD2064
 * add     rsp, 8
 * call    loc_140BD206D
 * add     rsp, 8
 * call    loc_140BD2076
 * add     rsp, 8
 * call    loc_140BD207F
 * add     rsp, 8
 * call    loc_140BD2088
 * add     rsp, 8
 * call    loc_140BD2091
 * add     rsp, 8
 * call    loc_140BD209A
 * add     rsp, 8
 * call    loc_140BD20A3
 * add     rsp, 8
 * call    loc_140BD20AC
 * add     rsp, 8
 * call    loc_140BD20B5
 * add     rsp, 8
 * call    loc_140BD20BE
 * add     rsp, 8
 * call    loc_140BD20C7
 * add     rsp, 8
 * call    loc_140BD20D0
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_140BD20FD
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_140BD210D
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_140BD2141
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_140BD2141
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_140BD2141
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_140BD2156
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
 * jz      short loc_140BD219A
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_140BD219A
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_140BD21AF
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_140BD21AF
 * stac
 * sub     qword ptr [rbp+0E8h], 2
 * and     dword ptr [rbp+0ECh], 0
 * sti
 * mov     ecx, 0C000001Dh
 * xor     edx, edx
 * mov     r8, [rbp+0E8h]
 * call    KiExceptionDispatch
 * nop
 * retn
 */

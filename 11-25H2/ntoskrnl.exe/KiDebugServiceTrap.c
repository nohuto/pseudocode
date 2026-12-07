/*
 * XREFs of KiDebugServiceTrap
 * Callers:
 *     KiDebugServiceTrap
 *     KiDebugServiceTrapShadow
 * Callees:
 *     KiDebugServiceTrap
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainExit
 */

/*
 * Hex-Rays decompilation failed for KiDebugServiceTrap
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * inc     qword ptr [rsp+0]
 * cmp     [rsp+arg_0], 23h ; '#'
 * jnz     short loc_1406CBF91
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
 * jnz     short loc_1406CC006
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406CBFEF
 * lfence
 * jmp     loc_1406CC277
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406CC277
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406CC012
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406CC042
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406CC042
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
 * jz      short loc_1406CC0B3
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406CC0DB
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406CC21E
 * call    loc_1406CC1FA
 * add     rsp, 8
 * call    loc_1406CC203
 * add     rsp, 8
 * call    loc_1406CC0EC
 * add     rsp, 8
 * call    loc_1406CC0F5
 * add     rsp, 8
 * call    loc_1406CC0FE
 * add     rsp, 8
 * call    loc_1406CC107
 * add     rsp, 8
 * call    loc_1406CC110
 * add     rsp, 8
 * call    loc_1406CC119
 * add     rsp, 8
 * call    loc_1406CC122
 * add     rsp, 8
 * call    loc_1406CC12B
 * add     rsp, 8
 * call    loc_1406CC134
 * add     rsp, 8
 * call    loc_1406CC13D
 * add     rsp, 8
 * call    loc_1406CC146
 * add     rsp, 8
 * call    loc_1406CC14F
 * add     rsp, 8
 * call    loc_1406CC158
 * add     rsp, 8
 * call    loc_1406CC161
 * add     rsp, 8
 * call    loc_1406CC16A
 * add     rsp, 8
 * call    loc_1406CC173
 * add     rsp, 8
 * call    loc_1406CC17C
 * add     rsp, 8
 * call    loc_1406CC185
 * add     rsp, 8
 * call    loc_1406CC18E
 * add     rsp, 8
 * call    loc_1406CC197
 * add     rsp, 8
 * call    loc_1406CC1A0
 * add     rsp, 8
 * call    loc_1406CC1A9
 * add     rsp, 8
 * call    loc_1406CC1B2
 * add     rsp, 8
 * call    loc_1406CC1BB
 * add     rsp, 8
 * call    loc_1406CC1C4
 * add     rsp, 8
 * call    loc_1406CC1CD
 * add     rsp, 8
 * call    loc_1406CC1D6
 * add     rsp, 8
 * call    loc_1406CC1DF
 * add     rsp, 8
 * call    loc_1406CC1E8
 * add     rsp, 8
 * call    loc_1406CC1F1
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CC21E
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406CC22E
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406CC262
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406CC262
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406CC262
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_1406CC277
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
 * jz      short loc_1406CC2BB
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406CC2BB
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CC2D0
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_1406CC2D0
 * stac
 * test    dword ptr [rbp+0F8h], 200h
 * jz      short loc_1406CC2DD
 * sti
 * mov     ecx, 80000003h
 * mov     edx, 1
 * mov     r9, [rbp-50h]
 * mov     r8, [rbp+0E8h]
 * call    KiExceptionDispatch
 * nop
 * retn
 */

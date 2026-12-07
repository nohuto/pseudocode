/*
 * XREFs of KiRaiseSecurityCheckFailure
 * Callers:
 *     KiRaiseSecurityCheckFailure
 *     KiRaiseSecurityCheckFailureShadow
 * Callees:
 *     KiFastFailDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiRaiseSecurityCheckFailure
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainExit
 */

/*
 * Hex-Rays decompilation failed for KiRaiseSecurityCheckFailure
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * sub     qword ptr [rsp+0], 2
 * cmp     [rsp+arg_0], 23h ; '#'
 * jnz     short loc_1406CDD92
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
 * jnz     short loc_1406CDE07
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406CDDF0
 * lfence
 * jmp     loc_1406CE078
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406CE078
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406CDE13
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406CDE43
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406CDE43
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
 * jz      short loc_1406CDEB4
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406CDEDC
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406CE01F
 * call    loc_1406CDFFB
 * add     rsp, 8
 * call    loc_1406CE004
 * add     rsp, 8
 * call    loc_1406CDEED
 * add     rsp, 8
 * call    loc_1406CDEF6
 * add     rsp, 8
 * call    loc_1406CDEFF
 * add     rsp, 8
 * call    loc_1406CDF08
 * add     rsp, 8
 * call    loc_1406CDF11
 * add     rsp, 8
 * call    loc_1406CDF1A
 * add     rsp, 8
 * call    loc_1406CDF23
 * add     rsp, 8
 * call    loc_1406CDF2C
 * add     rsp, 8
 * call    loc_1406CDF35
 * add     rsp, 8
 * call    loc_1406CDF3E
 * add     rsp, 8
 * call    loc_1406CDF47
 * add     rsp, 8
 * call    loc_1406CDF50
 * add     rsp, 8
 * call    loc_1406CDF59
 * add     rsp, 8
 * call    loc_1406CDF62
 * add     rsp, 8
 * call    loc_1406CDF6B
 * add     rsp, 8
 * call    loc_1406CDF74
 * add     rsp, 8
 * call    loc_1406CDF7D
 * add     rsp, 8
 * call    loc_1406CDF86
 * add     rsp, 8
 * call    loc_1406CDF8F
 * add     rsp, 8
 * call    loc_1406CDF98
 * add     rsp, 8
 * call    loc_1406CDFA1
 * add     rsp, 8
 * call    loc_1406CDFAA
 * add     rsp, 8
 * call    loc_1406CDFB3
 * add     rsp, 8
 * call    loc_1406CDFBC
 * add     rsp, 8
 * call    loc_1406CDFC5
 * add     rsp, 8
 * call    loc_1406CDFCE
 * add     rsp, 8
 * call    loc_1406CDFD7
 * add     rsp, 8
 * call    loc_1406CDFE0
 * add     rsp, 8
 * call    loc_1406CDFE9
 * add     rsp, 8
 * call    loc_1406CDFF2
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CE01F
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406CE02F
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406CE063
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406CE063
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406CE063
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_1406CE078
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
 * jz      short loc_1406CE0BC
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406CE0BC
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CE0D1
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_1406CE0D1
 * stac
 * test    dword ptr [rbp+0F8h], 200h
 * jz      short loc_1406CE0DE
 * sti
 * mov     r9, [rbp-48h]
 * mov     ecx, 0C0000409h
 * mov     edx, 1
 * mov     r8, [rbp+0E8h]
 * call    KiFastFailDispatch
 * nop
 * retn
 */

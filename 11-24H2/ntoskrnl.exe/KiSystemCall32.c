/*
 * XREFs of KiSystemCall32
 * Callers:
 *     KiSystemCall32
 * Callees:
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainExit
 *     KiSystemCall32
 */

/*
 * Hex-Rays decompilation failed for KiSystemCall32
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * swapgs
 * mov     gs:10h, rsp
 * mov     rsp, gs:1A8h
 * push    2Bh ; '+'
 * push    qword ptr gs:10h
 * push    r11
 * push    23h ; '#'
 * push    rcx
 * cmp     qword ptr gs:9D28h, 0
 * jz      short loc_1406CEAF4
 * setssbsy
 * swapgs
 * lfence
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
 * jnz     short loc_1406CEB6F
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406CEB58
 * lfence
 * jmp     loc_1406CEDE0
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406CEDE0
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406CEB7B
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406CEBAB
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406CEBAB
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
 * jz      short loc_1406CEC1C
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406CEC44
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406CED87
 * call    loc_1406CED63
 * add     rsp, 8
 * call    loc_1406CED6C
 * add     rsp, 8
 * call    loc_1406CEC55
 * add     rsp, 8
 * call    loc_1406CEC5E
 * add     rsp, 8
 * call    loc_1406CEC67
 * add     rsp, 8
 * call    loc_1406CEC70
 * add     rsp, 8
 * call    loc_1406CEC79
 * add     rsp, 8
 * call    loc_1406CEC82
 * add     rsp, 8
 * call    loc_1406CEC8B
 * add     rsp, 8
 * call    loc_1406CEC94
 * add     rsp, 8
 * call    loc_1406CEC9D
 * add     rsp, 8
 * call    loc_1406CECA6
 * add     rsp, 8
 * call    loc_1406CECAF
 * add     rsp, 8
 * call    loc_1406CECB8
 * add     rsp, 8
 * call    loc_1406CECC1
 * add     rsp, 8
 * call    loc_1406CECCA
 * add     rsp, 8
 * call    loc_1406CECD3
 * add     rsp, 8
 * call    loc_1406CECDC
 * add     rsp, 8
 * call    loc_1406CECE5
 * add     rsp, 8
 * call    loc_1406CECEE
 * add     rsp, 8
 * call    loc_1406CECF7
 * add     rsp, 8
 * call    loc_1406CED00
 * add     rsp, 8
 * call    loc_1406CED09
 * add     rsp, 8
 * call    loc_1406CED12
 * add     rsp, 8
 * call    loc_1406CED1B
 * add     rsp, 8
 * call    loc_1406CED24
 * add     rsp, 8
 * call    loc_1406CED2D
 * add     rsp, 8
 * call    loc_1406CED36
 * add     rsp, 8
 * call    loc_1406CED3F
 * add     rsp, 8
 * call    loc_1406CED48
 * add     rsp, 8
 * call    loc_1406CED51
 * add     rsp, 8
 * call    loc_1406CED5A
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CED87
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406CED97
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406CEDCB
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406CEDCB
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406CEDCB
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_1406CEDE0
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
 * jz      short loc_1406CEE24
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406CEE24
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CEE39
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_1406CEE39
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

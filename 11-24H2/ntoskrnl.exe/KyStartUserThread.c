/*
 * XREFs of KyStartUserThread
 * Callers:
 *     KyStartUserThread
 * Callees:
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainExit
 *     KxStartUserThread
 *     KyStartUserThread
 */

/*
 * Hex-Rays decompilation failed for KyStartUserThread
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * sub     rsp, 8
 * push    rbp
 * sub     rsp, 158h
 * lea     rbp, [rsp+80h]
 * mov     [rbp+0E8h+var_13D], 1
 * mov     [rbp+0E8h+var_138], rax
 * mov     [rbp+0E8h+var_130], rcx
 * mov     [rbp+0E8h+var_128], rdx
 * mov     [rbp+0E8h+var_120], r8
 * mov     [rbp+0E8h+var_118], r9
 * mov     [rbp+0E8h+var_110], r10
 * mov     [rbp+0E8h+var_108], r11
 * test    [rbp+0E8h+arg_0], 1
 * jnz     short loc_1406BCF45
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406BCF2E
 * lfence
 * jmp     loc_1406BD1B6
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406BD1B6
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406BCF51
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406BCF81
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406BCF81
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
 * jz      short loc_1406BCFF2
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406BD01A
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406BD15D
 * call    loc_1406BD139
 * add     rsp, 8
 * call    loc_1406BD142
 * add     rsp, 8
 * call    loc_1406BD02B
 * add     rsp, 8
 * call    loc_1406BD034
 * add     rsp, 8
 * call    loc_1406BD03D
 * add     rsp, 8
 * call    loc_1406BD046
 * add     rsp, 8
 * call    loc_1406BD04F
 * add     rsp, 8
 * call    loc_1406BD058
 * add     rsp, 8
 * call    loc_1406BD061
 * add     rsp, 8
 * call    loc_1406BD06A
 * add     rsp, 8
 * call    loc_1406BD073
 * add     rsp, 8
 * call    loc_1406BD07C
 * add     rsp, 8
 * call    loc_1406BD085
 * add     rsp, 8
 * call    loc_1406BD08E
 * add     rsp, 8
 * call    loc_1406BD097
 * add     rsp, 8
 * call    loc_1406BD0A0
 * add     rsp, 8
 * call    loc_1406BD0A9
 * add     rsp, 8
 * call    loc_1406BD0B2
 * add     rsp, 8
 * call    loc_1406BD0BB
 * add     rsp, 8
 * call    loc_1406BD0C4
 * add     rsp, 8
 * call    loc_1406BD0CD
 * add     rsp, 8
 * call    loc_1406BD0D6
 * add     rsp, 8
 * call    loc_1406BD0DF
 * add     rsp, 8
 * call    loc_1406BD0E8
 * add     rsp, 8
 * call    loc_1406BD0F1
 * add     rsp, 8
 * call    loc_1406BD0FA
 * add     rsp, 8
 * call    loc_1406BD103
 * add     rsp, 8
 * call    loc_1406BD10C
 * add     rsp, 8
 * call    loc_1406BD115
 * add     rsp, 8
 * call    loc_1406BD11E
 * add     rsp, 8
 * call    loc_1406BD127
 * add     rsp, 8
 * call    loc_1406BD130
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BD15D
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406BD16D
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406BD1A1
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406BD1A1
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406BD1A1
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1406BD1B6
 * call    KiSaveDebugRegisterState
 * cld
 * stmxcsr [rbp+0E8h+var_13C]
 * ldmxcsr dword ptr gs:180h
 * movaps  [rbp+0E8h+var_F8], xmm0
 * movaps  [rbp+0E8h+var_E8], xmm1
 * movaps  [rbp+0E8h+var_D8], xmm2
 * movaps  [rbp+0E8h+var_C8], xmm3
 * movaps  [rbp+0E8h+var_B8], xmm4
 * movaps  [rbp+0E8h+var_A8], xmm5
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1406BD1FA
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406BD1FA
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406BD20F
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1406BD20F
 * stac
 * test    [rbp+0E8h+arg_8], 200h
 * jz      short loc_1406BD21C
 * sti
 * call    KxStartUserThread
 * nop     word ptr [rax+rax+00000000h]
 * nop
 * retn
 */

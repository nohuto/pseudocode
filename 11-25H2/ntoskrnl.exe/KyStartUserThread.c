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
 * jnz     short loc_1406BA975
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406BA95E
 * lfence
 * jmp     loc_1406BABE6
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406BABE6
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406BA981
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406BA9B1
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406BA9B1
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
 * jz      short loc_1406BAA22
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406BAA4A
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406BAB8D
 * call    loc_1406BAB69
 * add     rsp, 8
 * call    loc_1406BAB72
 * add     rsp, 8
 * call    loc_1406BAA5B
 * add     rsp, 8
 * call    loc_1406BAA64
 * add     rsp, 8
 * call    loc_1406BAA6D
 * add     rsp, 8
 * call    loc_1406BAA76
 * add     rsp, 8
 * call    loc_1406BAA7F
 * add     rsp, 8
 * call    loc_1406BAA88
 * add     rsp, 8
 * call    loc_1406BAA91
 * add     rsp, 8
 * call    loc_1406BAA9A
 * add     rsp, 8
 * call    loc_1406BAAA3
 * add     rsp, 8
 * call    loc_1406BAAAC
 * add     rsp, 8
 * call    loc_1406BAAB5
 * add     rsp, 8
 * call    loc_1406BAABE
 * add     rsp, 8
 * call    loc_1406BAAC7
 * add     rsp, 8
 * call    loc_1406BAAD0
 * add     rsp, 8
 * call    loc_1406BAAD9
 * add     rsp, 8
 * call    loc_1406BAAE2
 * add     rsp, 8
 * call    loc_1406BAAEB
 * add     rsp, 8
 * call    loc_1406BAAF4
 * add     rsp, 8
 * call    loc_1406BAAFD
 * add     rsp, 8
 * call    loc_1406BAB06
 * add     rsp, 8
 * call    loc_1406BAB0F
 * add     rsp, 8
 * call    loc_1406BAB18
 * add     rsp, 8
 * call    loc_1406BAB21
 * add     rsp, 8
 * call    loc_1406BAB2A
 * add     rsp, 8
 * call    loc_1406BAB33
 * add     rsp, 8
 * call    loc_1406BAB3C
 * add     rsp, 8
 * call    loc_1406BAB45
 * add     rsp, 8
 * call    loc_1406BAB4E
 * add     rsp, 8
 * call    loc_1406BAB57
 * add     rsp, 8
 * call    loc_1406BAB60
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BAB8D
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406BAB9D
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406BABD1
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406BABD1
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406BABD1
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1406BABE6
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
 * jz      short loc_1406BAC2A
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406BAC2A
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406BAC3F
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1406BAC3F
 * stac
 * test    [rbp+0E8h+arg_8], 200h
 * jz      short loc_1406BAC4C
 * sti
 * call    KxStartUserThread
 * nop     word ptr [rax+rax+00000000h]
 * nop
 * retn
 */

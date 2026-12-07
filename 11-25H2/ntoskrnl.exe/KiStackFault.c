/*
 * XREFs of KiStackFault
 * Callers:
 *     KiStackFault
 *     KiStackFaultShadow
 * Callees:
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KiStackFault
 *     KiSynchronizeUserIsolationDomainExit
 */

/*
 * Hex-Rays decompilation failed for KiStackFault
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * push    rbp
 * sub     rsp, 158h
 * lea     rbp, [rsp+80h]
 * mov     [rbp+0D8h+var_12D], 1
 * mov     [rbp+0D8h+var_128], rax
 * mov     [rbp+0D8h+var_120], rcx
 * mov     [rbp+0D8h+var_118], rdx
 * mov     [rbp+0D8h+var_110], r8
 * mov     [rbp+0D8h+var_108], r9
 * mov     [rbp+0D8h+var_100], r10
 * mov     [rbp+0D8h+var_F8], r11
 * test    [rbp+0D8h+arg_8], 1
 * jnz     short loc_1406C80F1
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0D8h+var_80], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C80DA
 * lfence
 * jmp     loc_1406C8362
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C8362
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C80FD
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C812D
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C812D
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
 * jz      short loc_1406C819E
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C81C6
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C8309
 * call    loc_1406C82E5
 * add     rsp, 8
 * call    loc_1406C82EE
 * add     rsp, 8
 * call    loc_1406C81D7
 * add     rsp, 8
 * call    loc_1406C81E0
 * add     rsp, 8
 * call    loc_1406C81E9
 * add     rsp, 8
 * call    loc_1406C81F2
 * add     rsp, 8
 * call    loc_1406C81FB
 * add     rsp, 8
 * call    loc_1406C8204
 * add     rsp, 8
 * call    loc_1406C820D
 * add     rsp, 8
 * call    loc_1406C8216
 * add     rsp, 8
 * call    loc_1406C821F
 * add     rsp, 8
 * call    loc_1406C8228
 * add     rsp, 8
 * call    loc_1406C8231
 * add     rsp, 8
 * call    loc_1406C823A
 * add     rsp, 8
 * call    loc_1406C8243
 * add     rsp, 8
 * call    loc_1406C824C
 * add     rsp, 8
 * call    loc_1406C8255
 * add     rsp, 8
 * call    loc_1406C825E
 * add     rsp, 8
 * call    loc_1406C8267
 * add     rsp, 8
 * call    loc_1406C8270
 * add     rsp, 8
 * call    loc_1406C8279
 * add     rsp, 8
 * call    loc_1406C8282
 * add     rsp, 8
 * call    loc_1406C828B
 * add     rsp, 8
 * call    loc_1406C8294
 * add     rsp, 8
 * call    loc_1406C829D
 * add     rsp, 8
 * call    loc_1406C82A6
 * add     rsp, 8
 * call    loc_1406C82AF
 * add     rsp, 8
 * call    loc_1406C82B8
 * add     rsp, 8
 * call    loc_1406C82C1
 * add     rsp, 8
 * call    loc_1406C82CA
 * add     rsp, 8
 * call    loc_1406C82D3
 * add     rsp, 8
 * call    loc_1406C82DC
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C8309
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C8319
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C834D
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C834D
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C834D
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0D8h+var_58], 0
 * jz      short loc_1406C8362
 * call    KiSaveDebugRegisterState
 * cld
 * stmxcsr [rbp+0D8h+var_12C]
 * ldmxcsr dword ptr gs:180h
 * movaps  [rbp+0D8h+var_E8], xmm0
 * movaps  [rbp+0D8h+var_D8], xmm1
 * movaps  [rbp+0D8h+var_C8], xmm2
 * movaps  [rbp+0D8h+var_B8], xmm3
 * movaps  [rbp+0D8h+var_A8], xmm4
 * movaps  [rbp+0D8h+var_98], xmm5
 * test    [rbp+0D8h+arg_8], 1
 * jz      short loc_1406C83A6
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C83A6
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C83BB
 * test    [rbp+0D8h+arg_8], 1
 * jz      short loc_1406C83BB
 * stac
 * mov     eax, [rbp+0E0h]
 * test    [rbp+0D8h+arg_10], 200h
 * jz      short loc_1406C83CE
 * sti
 * mov     ecx, 0C0000005h
 * mov     edx, 2
 * mov     r8, [rbp+0D8h+arg_0]
 * mov     r9d, [rbp+0E0h]
 * or      r9d, 3
 * and     r9d, 0FFFFh
 * test    [rbp+0D8h+arg_8], 1
 * jnz     short loc_1406C83FE
 * or      r9, 0FFFFFFFFFFFFFFFFh
 * xor     r10, r10
 * call    KiExceptionDispatch
 * nop
 * retn
 */

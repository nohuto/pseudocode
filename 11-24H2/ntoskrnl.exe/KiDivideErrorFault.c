/*
 * XREFs of KiDivideErrorFault
 * Callers:
 *     KiDivideErrorFault
 *     KiDivideErrorFaultShadow
 * Callees:
 *     KiDivideErrorFault
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainExit
 */

/*
 * Hex-Rays decompilation failed for KiDivideErrorFault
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
 * jnz     short loc_1406C6F75
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C6F5E
 * lfence
 * jmp     loc_1406C71E6
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C71E6
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C6F81
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C6FB1
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C6FB1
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
 * jz      short loc_1406C7022
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C704A
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C718D
 * call    loc_1406C7169
 * add     rsp, 8
 * call    loc_1406C7172
 * add     rsp, 8
 * call    loc_1406C705B
 * add     rsp, 8
 * call    loc_1406C7064
 * add     rsp, 8
 * call    loc_1406C706D
 * add     rsp, 8
 * call    loc_1406C7076
 * add     rsp, 8
 * call    loc_1406C707F
 * add     rsp, 8
 * call    loc_1406C7088
 * add     rsp, 8
 * call    loc_1406C7091
 * add     rsp, 8
 * call    loc_1406C709A
 * add     rsp, 8
 * call    loc_1406C70A3
 * add     rsp, 8
 * call    loc_1406C70AC
 * add     rsp, 8
 * call    loc_1406C70B5
 * add     rsp, 8
 * call    loc_1406C70BE
 * add     rsp, 8
 * call    loc_1406C70C7
 * add     rsp, 8
 * call    loc_1406C70D0
 * add     rsp, 8
 * call    loc_1406C70D9
 * add     rsp, 8
 * call    loc_1406C70E2
 * add     rsp, 8
 * call    loc_1406C70EB
 * add     rsp, 8
 * call    loc_1406C70F4
 * add     rsp, 8
 * call    loc_1406C70FD
 * add     rsp, 8
 * call    loc_1406C7106
 * add     rsp, 8
 * call    loc_1406C710F
 * add     rsp, 8
 * call    loc_1406C7118
 * add     rsp, 8
 * call    loc_1406C7121
 * add     rsp, 8
 * call    loc_1406C712A
 * add     rsp, 8
 * call    loc_1406C7133
 * add     rsp, 8
 * call    loc_1406C713C
 * add     rsp, 8
 * call    loc_1406C7145
 * add     rsp, 8
 * call    loc_1406C714E
 * add     rsp, 8
 * call    loc_1406C7157
 * add     rsp, 8
 * call    loc_1406C7160
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C718D
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C719D
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C71D1
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C71D1
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C71D1
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C71E6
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
 * jz      short loc_1406C722A
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C722A
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C723F
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1406C723F
 * stac
 * test    [rbp+0E8h+arg_8], 200h
 * jz      short loc_1406C724C
 * sti
 * mov     ecx, 10000003h
 * xor     edx, edx
 * mov     r8, [rbp+0E8h]
 * call    KiExceptionDispatch
 * nop
 * retn
 */

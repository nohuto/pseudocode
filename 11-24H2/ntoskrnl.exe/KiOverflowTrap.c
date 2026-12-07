/*
 * XREFs of KiOverflowTrap
 * Callers:
 *     KiOverflowTrap
 *     KiOverflowTrapShadow
 * Callees:
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiOverflowTrap
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainExit
 */

/*
 * Hex-Rays decompilation failed for KiOverflowTrap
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
 * jnz     short loc_1406C8235
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C821E
 * lfence
 * jmp     loc_1406C84A6
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C84A6
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C8241
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C8271
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C8271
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
 * jz      short loc_1406C82E2
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C830A
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C844D
 * call    loc_1406C8429
 * add     rsp, 8
 * call    loc_1406C8432
 * add     rsp, 8
 * call    loc_1406C831B
 * add     rsp, 8
 * call    loc_1406C8324
 * add     rsp, 8
 * call    loc_1406C832D
 * add     rsp, 8
 * call    loc_1406C8336
 * add     rsp, 8
 * call    loc_1406C833F
 * add     rsp, 8
 * call    loc_1406C8348
 * add     rsp, 8
 * call    loc_1406C8351
 * add     rsp, 8
 * call    loc_1406C835A
 * add     rsp, 8
 * call    loc_1406C8363
 * add     rsp, 8
 * call    loc_1406C836C
 * add     rsp, 8
 * call    loc_1406C8375
 * add     rsp, 8
 * call    loc_1406C837E
 * add     rsp, 8
 * call    loc_1406C8387
 * add     rsp, 8
 * call    loc_1406C8390
 * add     rsp, 8
 * call    loc_1406C8399
 * add     rsp, 8
 * call    loc_1406C83A2
 * add     rsp, 8
 * call    loc_1406C83AB
 * add     rsp, 8
 * call    loc_1406C83B4
 * add     rsp, 8
 * call    loc_1406C83BD
 * add     rsp, 8
 * call    loc_1406C83C6
 * add     rsp, 8
 * call    loc_1406C83CF
 * add     rsp, 8
 * call    loc_1406C83D8
 * add     rsp, 8
 * call    loc_1406C83E1
 * add     rsp, 8
 * call    loc_1406C83EA
 * add     rsp, 8
 * call    loc_1406C83F3
 * add     rsp, 8
 * call    loc_1406C83FC
 * add     rsp, 8
 * call    loc_1406C8405
 * add     rsp, 8
 * call    loc_1406C840E
 * add     rsp, 8
 * call    loc_1406C8417
 * add     rsp, 8
 * call    loc_1406C8420
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C844D
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C845D
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C8491
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C8491
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C8491
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C84A6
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
 * jz      short loc_1406C84EA
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C84EA
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C84FF
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1406C84FF
 * stac
 * test    [rbp+0E8h+arg_8], 200h
 * jz      short loc_1406C850C
 * sti
 * mov     ecx, 0C0000095h
 * xor     edx, edx
 * mov     r8, [rbp+0E8h]
 * dec     r8
 * call    KiExceptionDispatch
 * nop
 * retn
 */

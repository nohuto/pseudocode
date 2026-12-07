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
 * jnz     short loc_1406C5D35
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C5D1E
 * lfence
 * jmp     loc_1406C5FA6
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C5FA6
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C5D41
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C5D71
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C5D71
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
 * jz      short loc_1406C5DE2
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C5E0A
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C5F4D
 * call    loc_1406C5F29
 * add     rsp, 8
 * call    loc_1406C5F32
 * add     rsp, 8
 * call    loc_1406C5E1B
 * add     rsp, 8
 * call    loc_1406C5E24
 * add     rsp, 8
 * call    loc_1406C5E2D
 * add     rsp, 8
 * call    loc_1406C5E36
 * add     rsp, 8
 * call    loc_1406C5E3F
 * add     rsp, 8
 * call    loc_1406C5E48
 * add     rsp, 8
 * call    loc_1406C5E51
 * add     rsp, 8
 * call    loc_1406C5E5A
 * add     rsp, 8
 * call    loc_1406C5E63
 * add     rsp, 8
 * call    loc_1406C5E6C
 * add     rsp, 8
 * call    loc_1406C5E75
 * add     rsp, 8
 * call    loc_1406C5E7E
 * add     rsp, 8
 * call    loc_1406C5E87
 * add     rsp, 8
 * call    loc_1406C5E90
 * add     rsp, 8
 * call    loc_1406C5E99
 * add     rsp, 8
 * call    loc_1406C5EA2
 * add     rsp, 8
 * call    loc_1406C5EAB
 * add     rsp, 8
 * call    loc_1406C5EB4
 * add     rsp, 8
 * call    loc_1406C5EBD
 * add     rsp, 8
 * call    loc_1406C5EC6
 * add     rsp, 8
 * call    loc_1406C5ECF
 * add     rsp, 8
 * call    loc_1406C5ED8
 * add     rsp, 8
 * call    loc_1406C5EE1
 * add     rsp, 8
 * call    loc_1406C5EEA
 * add     rsp, 8
 * call    loc_1406C5EF3
 * add     rsp, 8
 * call    loc_1406C5EFC
 * add     rsp, 8
 * call    loc_1406C5F05
 * add     rsp, 8
 * call    loc_1406C5F0E
 * add     rsp, 8
 * call    loc_1406C5F17
 * add     rsp, 8
 * call    loc_1406C5F20
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C5F4D
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C5F5D
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C5F91
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C5F91
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C5F91
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C5FA6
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
 * jz      short loc_1406C5FEA
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C5FEA
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C5FFF
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1406C5FFF
 * stac
 * test    [rbp+0E8h+arg_8], 200h
 * jz      short loc_1406C600C
 * sti
 * mov     ecx, 0C0000095h
 * xor     edx, edx
 * mov     r8, [rbp+0E8h]
 * dec     r8
 * call    KiExceptionDispatch
 * nop
 * retn
 */

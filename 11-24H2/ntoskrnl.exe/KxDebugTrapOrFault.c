/*
 * XREFs of KxDebugTrapOrFault
 * Callers:
 *     KiDebugTrapOrFault
 *     KxDebugTrapOrFault
 * Callees:
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainExit
 *     KxDebugTrapOrFault
 */

/*
 * Hex-Rays decompilation failed for KxDebugTrapOrFault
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
 * jnz     short loc_1406C74B5
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C749E
 * lfence
 * jmp     loc_1406C7726
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C7726
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C74C1
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C74F1
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C74F1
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
 * jz      short loc_1406C7562
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C758A
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C76CD
 * call    loc_1406C76A9
 * add     rsp, 8
 * call    loc_1406C76B2
 * add     rsp, 8
 * call    loc_1406C759B
 * add     rsp, 8
 * call    loc_1406C75A4
 * add     rsp, 8
 * call    loc_1406C75AD
 * add     rsp, 8
 * call    loc_1406C75B6
 * add     rsp, 8
 * call    loc_1406C75BF
 * add     rsp, 8
 * call    loc_1406C75C8
 * add     rsp, 8
 * call    loc_1406C75D1
 * add     rsp, 8
 * call    loc_1406C75DA
 * add     rsp, 8
 * call    loc_1406C75E3
 * add     rsp, 8
 * call    loc_1406C75EC
 * add     rsp, 8
 * call    loc_1406C75F5
 * add     rsp, 8
 * call    loc_1406C75FE
 * add     rsp, 8
 * call    loc_1406C7607
 * add     rsp, 8
 * call    loc_1406C7610
 * add     rsp, 8
 * call    loc_1406C7619
 * add     rsp, 8
 * call    loc_1406C7622
 * add     rsp, 8
 * call    loc_1406C762B
 * add     rsp, 8
 * call    loc_1406C7634
 * add     rsp, 8
 * call    loc_1406C763D
 * add     rsp, 8
 * call    loc_1406C7646
 * add     rsp, 8
 * call    loc_1406C764F
 * add     rsp, 8
 * call    loc_1406C7658
 * add     rsp, 8
 * call    loc_1406C7661
 * add     rsp, 8
 * call    loc_1406C766A
 * add     rsp, 8
 * call    loc_1406C7673
 * add     rsp, 8
 * call    loc_1406C767C
 * add     rsp, 8
 * call    loc_1406C7685
 * add     rsp, 8
 * call    loc_1406C768E
 * add     rsp, 8
 * call    loc_1406C7697
 * add     rsp, 8
 * call    loc_1406C76A0
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C76CD
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C76DD
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C7711
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C7711
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C7711
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C7726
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
 * jz      short loc_1406C776A
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C776A
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C777F
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1406C777F
 * stac
 * test    [rbp+0E8h+arg_8], 200h
 * jz      short loc_1406C778C
 * sti
 * test    cs:KiCpuTracingFlags, 2
 * jz      short loc_1406C77AB
 * mov     ecx, 1D9h
 * rdmsr
 * or      eax, 1
 * wrmsr
 * xor     edx, edx
 * jmp     loc_1406C787A
 * xor     edx, edx
 * test    [rbp+0E8h+arg_8], 100h
 * jz      loc_1406C787A
 * test    byte ptr gs:9122h, 2
 * jz      loc_1406C787A
 * test    [rbp+0E8h+arg_0], 1
 * jnz     short loc_1406C782C
 * mov     rax, dr7
 * test    ax, 200h
 * jz      loc_1406C787A
 * test    ax, 100h
 * jz      loc_1406C787A
 * mov     r8d, cs:KiLastBranchTOSMSR
 * or      r8d, r8d
 * jz      short loc_1406C7800
 * mov     ecx, r8d
 * rdmsr
 * mov     r8d, eax
 * mov     ecx, cs:KiLastBranchFromBaseMSR
 * add     ecx, r8d
 * rdmsr
 * mov     r9d, eax
 * shl     rdx, 20h
 * mov     ecx, cs:KiLastBranchToBaseMSR
 * or      r9, rdx
 * add     ecx, r8d
 * rdmsr
 * mov     r10d, eax
 * shl     rdx, 20h
 * or      r10, rdx
 * jmp     short loc_1406C7875
 * test    [rbp+0E8h+var_68], 200h
 * jz      short loc_1406C787A
 * test    [rbp+0E8h+var_68], 100h
 * jz      short loc_1406C787A
 * and     [rbp+0E8h+var_40], 0
 * and     [rbp+0E8h+var_48], 0
 * mov     rcx, cs:MmUserProbeAddress
 * mov     r9, [rbp+0E8h+var_50]
 * cmp     r9, rcx
 * cmovnb  r9, rcx
 * mov     r10, [rbp+0E8h+var_58]
 * cmp     r10, rcx
 * cmovnb  r10, rcx
 * mov     edx, 2
 * mov     ecx, 80000004h
 * and     [rbp+0E8h+arg_8], 0FFFFFEFFh
 * mov     r8, [rbp+0E8h]
 * call    KiExceptionDispatch
 * nop
 * retn
 */

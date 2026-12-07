/*
 * XREFs of KiGeneralProtectionFault
 * Callers:
 *     KiGeneralProtectionFault
 *     KiGeneralProtectionFaultShadow
 * Callees:
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiGeneralProtectionFault
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainExit
 */

/*
 * Hex-Rays decompilation failed for KiGeneralProtectionFault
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
 * jnz     short loc_1406C84B1
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0D8h+var_80], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C849A
 * lfence
 * jmp     loc_1406C8722
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C8722
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C84BD
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C84ED
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C84ED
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
 * jz      short loc_1406C855E
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C8586
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C86C9
 * call    loc_1406C86A5
 * add     rsp, 8
 * call    loc_1406C86AE
 * add     rsp, 8
 * call    loc_1406C8597
 * add     rsp, 8
 * call    loc_1406C85A0
 * add     rsp, 8
 * call    loc_1406C85A9
 * add     rsp, 8
 * call    loc_1406C85B2
 * add     rsp, 8
 * call    loc_1406C85BB
 * add     rsp, 8
 * call    loc_1406C85C4
 * add     rsp, 8
 * call    loc_1406C85CD
 * add     rsp, 8
 * call    loc_1406C85D6
 * add     rsp, 8
 * call    loc_1406C85DF
 * add     rsp, 8
 * call    loc_1406C85E8
 * add     rsp, 8
 * call    loc_1406C85F1
 * add     rsp, 8
 * call    loc_1406C85FA
 * add     rsp, 8
 * call    loc_1406C8603
 * add     rsp, 8
 * call    loc_1406C860C
 * add     rsp, 8
 * call    loc_1406C8615
 * add     rsp, 8
 * call    loc_1406C861E
 * add     rsp, 8
 * call    loc_1406C8627
 * add     rsp, 8
 * call    loc_1406C8630
 * add     rsp, 8
 * call    loc_1406C8639
 * add     rsp, 8
 * call    loc_1406C8642
 * add     rsp, 8
 * call    loc_1406C864B
 * add     rsp, 8
 * call    loc_1406C8654
 * add     rsp, 8
 * call    loc_1406C865D
 * add     rsp, 8
 * call    loc_1406C8666
 * add     rsp, 8
 * call    loc_1406C866F
 * add     rsp, 8
 * call    loc_1406C8678
 * add     rsp, 8
 * call    loc_1406C8681
 * add     rsp, 8
 * call    loc_1406C868A
 * add     rsp, 8
 * call    loc_1406C8693
 * add     rsp, 8
 * call    loc_1406C869C
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C86C9
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C86D9
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C870D
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C870D
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C870D
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0D8h+var_58], 0
 * jz      short loc_1406C8722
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
 * jz      short loc_1406C8766
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C8766
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C877B
 * test    [rbp+0D8h+arg_8], 1
 * jz      short loc_1406C877B
 * stac
 * mov     eax, [rbp+0E0h]
 * test    [rbp+0D8h+arg_10], 200h
 * jz      short loc_1406C878E
 * sti
 * mov     ecx, 10000001h
 * mov     edx, 2
 * mov     r9d, [rbp+0E0h]
 * and     r9d, 0FFFFh
 * xor     r10, r10
 * mov     r8, [rbp+0D8h+arg_0]
 * call    KiExceptionDispatch
 * nop
 * retn
 */

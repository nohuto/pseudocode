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
 * jnz     short loc_1406CA9B1
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0D8h+var_80], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406CA99A
 * lfence
 * jmp     loc_1406CAC22
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406CAC22
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406CA9BD
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406CA9ED
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406CA9ED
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
 * jz      short loc_1406CAA5E
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406CAA86
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406CABC9
 * call    loc_1406CABA5
 * add     rsp, 8
 * call    loc_1406CABAE
 * add     rsp, 8
 * call    loc_1406CAA97
 * add     rsp, 8
 * call    loc_1406CAAA0
 * add     rsp, 8
 * call    loc_1406CAAA9
 * add     rsp, 8
 * call    loc_1406CAAB2
 * add     rsp, 8
 * call    loc_1406CAABB
 * add     rsp, 8
 * call    loc_1406CAAC4
 * add     rsp, 8
 * call    loc_1406CAACD
 * add     rsp, 8
 * call    loc_1406CAAD6
 * add     rsp, 8
 * call    loc_1406CAADF
 * add     rsp, 8
 * call    loc_1406CAAE8
 * add     rsp, 8
 * call    loc_1406CAAF1
 * add     rsp, 8
 * call    loc_1406CAAFA
 * add     rsp, 8
 * call    loc_1406CAB03
 * add     rsp, 8
 * call    loc_1406CAB0C
 * add     rsp, 8
 * call    loc_1406CAB15
 * add     rsp, 8
 * call    loc_1406CAB1E
 * add     rsp, 8
 * call    loc_1406CAB27
 * add     rsp, 8
 * call    loc_1406CAB30
 * add     rsp, 8
 * call    loc_1406CAB39
 * add     rsp, 8
 * call    loc_1406CAB42
 * add     rsp, 8
 * call    loc_1406CAB4B
 * add     rsp, 8
 * call    loc_1406CAB54
 * add     rsp, 8
 * call    loc_1406CAB5D
 * add     rsp, 8
 * call    loc_1406CAB66
 * add     rsp, 8
 * call    loc_1406CAB6F
 * add     rsp, 8
 * call    loc_1406CAB78
 * add     rsp, 8
 * call    loc_1406CAB81
 * add     rsp, 8
 * call    loc_1406CAB8A
 * add     rsp, 8
 * call    loc_1406CAB93
 * add     rsp, 8
 * call    loc_1406CAB9C
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CABC9
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406CABD9
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406CAC0D
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406CAC0D
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406CAC0D
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0D8h+var_58], 0
 * jz      short loc_1406CAC22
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
 * jz      short loc_1406CAC66
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406CAC66
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CAC7B
 * test    [rbp+0D8h+arg_8], 1
 * jz      short loc_1406CAC7B
 * stac
 * mov     eax, [rbp+0E0h]
 * test    [rbp+0D8h+arg_10], 200h
 * jz      short loc_1406CAC8E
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

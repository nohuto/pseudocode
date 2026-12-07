/*
 * XREFs of KxMcheckAlternateReturn
 * Callers:
 *     KxMcheckAlternateReturn
 *     KxMcheckAlternateReturnShadow
 * Callees:
 *     KiCopyCounters
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiMcheckAlternateReturn
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiSynchronizeUserIsolationDomainExit
 *     KiUpdateStibpPairing
 *     KxMcheckAlternateReturn
 */

/*
 * Hex-Rays decompilation failed for KxMcheckAlternateReturn
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * test    cs:KiKernelCetEnabled, 1
 * jz      short loc_1406C9ED9
 * push    rdx
 * rdsspq  rdx
 * test    rdx, rdx
 * pop     rdx
 * jnz     short loc_1406C9ED9
 * setssbsy
 * sub     rsp, 8
 * push    rbp
 * sub     rsp, 158h
 * lea     rbp, [rsp+168h+var_E8]
 * mov     byte ptr [rbp-55h], 1
 * mov     [rbp-50h], rax
 * mov     [rbp-48h], rcx
 * mov     [rbp-40h], rdx
 * mov     [rbp-38h], r8
 * mov     [rbp-30h], r9
 * mov     [rbp-28h], r10
 * mov     [rbp-20h], r11
 * test    byte ptr [rbp+0F0h], 1
 * jnz     short loc_1406C9F4E
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C9F37
 * lfence
 * jmp     loc_1406CA1BF
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406CA1BF
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C9F5A
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C9F8A
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C9F8A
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
 * jz      short loc_1406C9FFB
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406CA023
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406CA166
 * call    loc_1406CA142
 * add     rsp, 8
 * call    loc_1406CA14B
 * add     rsp, 8
 * call    loc_1406CA034
 * add     rsp, 8
 * call    loc_1406CA03D
 * add     rsp, 8
 * call    loc_1406CA046
 * add     rsp, 8
 * call    loc_1406CA04F
 * add     rsp, 8
 * call    loc_1406CA058
 * add     rsp, 8
 * call    loc_1406CA061
 * add     rsp, 8
 * call    loc_1406CA06A
 * add     rsp, 8
 * call    loc_1406CA073
 * add     rsp, 8
 * call    loc_1406CA07C
 * add     rsp, 8
 * call    loc_1406CA085
 * add     rsp, 8
 * call    loc_1406CA08E
 * add     rsp, 8
 * call    loc_1406CA097
 * add     rsp, 8
 * call    loc_1406CA0A0
 * add     rsp, 8
 * call    loc_1406CA0A9
 * add     rsp, 8
 * call    loc_1406CA0B2
 * add     rsp, 8
 * call    loc_1406CA0BB
 * add     rsp, 8
 * call    loc_1406CA0C4
 * add     rsp, 8
 * call    loc_1406CA0CD
 * add     rsp, 8
 * call    loc_1406CA0D6
 * add     rsp, 8
 * call    loc_1406CA0DF
 * add     rsp, 8
 * call    loc_1406CA0E8
 * add     rsp, 8
 * call    loc_1406CA0F1
 * add     rsp, 8
 * call    loc_1406CA0FA
 * add     rsp, 8
 * call    loc_1406CA103
 * add     rsp, 8
 * call    loc_1406CA10C
 * add     rsp, 8
 * call    loc_1406CA115
 * add     rsp, 8
 * call    loc_1406CA11E
 * add     rsp, 8
 * call    loc_1406CA127
 * add     rsp, 8
 * call    loc_1406CA130
 * add     rsp, 8
 * call    loc_1406CA139
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CA166
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406CA176
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406CA1AA
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406CA1AA
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406CA1AA
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_1406CA1BF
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
 * jz      short loc_1406CA203
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406CA203
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CA218
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_1406CA218
 * stac
 * sub     rsp, 30h
 * movdqa  xmm0, xmmword ptr gs:8860h
 * movdqa  [rsp+198h+var_178], xmm0
 * pxor    xmm0, xmm0
 * movdqa  xmmword ptr gs:8860h, xmm0
 * bt      dword ptr [rbp+0F8h], 9
 * jnb     short loc_1406CA245
 * sti
 * lea     rcx, [rsp+198h+var_178]
 * call    KiMcheckAlternateReturn
 * cli
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406CA558
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CA269
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406CA296
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406CA269
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406CA2A9
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp-50h]
 * jnz     short loc_1406CA269
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406CA2BB
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406CA2D1
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406CA2F6
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406CA2F6
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406CA309
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406CA343
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406CA343
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406CA372
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406CA38D
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406CA4D5
 * call    loc_1406CA4B1
 * add     rsp, 8
 * call    loc_1406CA4BA
 * add     rsp, 8
 * call    loc_1406CA3A3
 * add     rsp, 8
 * call    loc_1406CA3AC
 * add     rsp, 8
 * call    loc_1406CA3B5
 * add     rsp, 8
 * call    loc_1406CA3BE
 * add     rsp, 8
 * call    loc_1406CA3C7
 * add     rsp, 8
 * call    loc_1406CA3D0
 * add     rsp, 8
 * call    loc_1406CA3D9
 * add     rsp, 8
 * call    loc_1406CA3E2
 * add     rsp, 8
 * call    loc_1406CA3EB
 * add     rsp, 8
 * call    loc_1406CA3F4
 * add     rsp, 8
 * call    loc_1406CA3FD
 * add     rsp, 8
 * call    loc_1406CA406
 * add     rsp, 8
 * call    loc_1406CA40F
 * add     rsp, 8
 * call    loc_1406CA418
 * add     rsp, 8
 * call    loc_1406CA421
 * add     rsp, 8
 * call    loc_1406CA42A
 * add     rsp, 8
 * call    loc_1406CA433
 * add     rsp, 8
 * call    loc_1406CA43C
 * add     rsp, 8
 * call    loc_1406CA445
 * add     rsp, 8
 * call    loc_1406CA44E
 * add     rsp, 8
 * call    loc_1406CA457
 * add     rsp, 8
 * call    loc_1406CA460
 * add     rsp, 8
 * call    loc_1406CA469
 * add     rsp, 8
 * call    loc_1406CA472
 * add     rsp, 8
 * call    loc_1406CA47B
 * add     rsp, 8
 * call    loc_1406CA484
 * add     rsp, 8
 * call    loc_1406CA48D
 * add     rsp, 8
 * call    loc_1406CA496
 * add     rsp, 8
 * call    loc_1406CA49F
 * add     rsp, 8
 * call    loc_1406CA4A8
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CA4D5
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406CA4EE
 * xor     eax, eax
 * xor     edx, edx
 * mov     ecx, 1
 * div     rcx
 * movaps  xmm0, xmmword ptr [rbp-10h]
 * movaps  xmm1, xmmword ptr [rbp+0]
 * movaps  xmm2, xmmword ptr [rbp+10h]
 * movaps  xmm3, xmmword ptr [rbp+20h]
 * movaps  xmm4, xmmword ptr [rbp+30h]
 * movaps  xmm5, xmmword ptr [rbp+40h]
 * mov     r11, [rbp-20h]
 * mov     r10, [rbp-28h]
 * mov     r9, [rbp-30h]
 * mov     r8, [rbp-38h]
 * mov     rdx, [rbp-40h]
 * mov     rcx, [rbp-48h]
 * mov     rax, [rbp-50h]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0D8h]
 * add     rsp, 0E8h
 * test    cs:KiKvaShadow, 1
 * jz      short loc_1406CA541
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406CA553
 * verw    [rsp-50h+arg_68]
 * swapgs
 * iretq
 * ldmxcsr dword ptr [rbp-54h]
 * movaps  xmm0, xmmword ptr [rbp-10h]
 * movaps  xmm1, xmmword ptr [rbp+0]
 * movaps  xmm2, xmmword ptr [rbp+10h]
 * movaps  xmm3, xmmword ptr [rbp+20h]
 * movaps  xmm4, xmmword ptr [rbp+30h]
 * movaps  xmm5, xmmword ptr [rbp+40h]
 * mov     r11, [rbp-20h]
 * mov     r10, [rbp-28h]
 * mov     r9, [rbp-30h]
 * mov     r8, [rbp-38h]
 * mov     rdx, [rbp-40h]
 * mov     rcx, [rbp-48h]
 * mov     rax, [rbp-50h]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0D8h]
 * add     rsp, 0E8h
 * iretq
 */

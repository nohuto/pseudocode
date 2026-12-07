/*
 * XREFs of KiControlProtectionFault
 * Callers:
 *     KiControlProtectionFault
 *     KiControlProtectionFaultShadow
 * Callees:
 *     KiBugCheckDispatch
 *     KiControlProtectionFault
 *     KiCopyCounters
 *     KiExceptionDispatch
 *     KiFastFailDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiProcessControlProtection
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiSynchronizeUserIsolationDomainExit
 *     KiUpdateStibpPairing
 */

/*
 * Hex-Rays decompilation failed for KiControlProtectionFault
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
 * jnz     short loc_1406CD671
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0D8h+var_80], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406CD65A
 * lfence
 * jmp     loc_1406CD8E2
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406CD8E2
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406CD67D
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406CD6AD
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406CD6AD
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
 * jz      short loc_1406CD71E
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406CD746
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406CD889
 * call    loc_1406CD865
 * add     rsp, 8
 * call    loc_1406CD86E
 * add     rsp, 8
 * call    loc_1406CD757
 * add     rsp, 8
 * call    loc_1406CD760
 * add     rsp, 8
 * call    loc_1406CD769
 * add     rsp, 8
 * call    loc_1406CD772
 * add     rsp, 8
 * call    loc_1406CD77B
 * add     rsp, 8
 * call    loc_1406CD784
 * add     rsp, 8
 * call    loc_1406CD78D
 * add     rsp, 8
 * call    loc_1406CD796
 * add     rsp, 8
 * call    loc_1406CD79F
 * add     rsp, 8
 * call    loc_1406CD7A8
 * add     rsp, 8
 * call    loc_1406CD7B1
 * add     rsp, 8
 * call    loc_1406CD7BA
 * add     rsp, 8
 * call    loc_1406CD7C3
 * add     rsp, 8
 * call    loc_1406CD7CC
 * add     rsp, 8
 * call    loc_1406CD7D5
 * add     rsp, 8
 * call    loc_1406CD7DE
 * add     rsp, 8
 * call    loc_1406CD7E7
 * add     rsp, 8
 * call    loc_1406CD7F0
 * add     rsp, 8
 * call    loc_1406CD7F9
 * add     rsp, 8
 * call    loc_1406CD802
 * add     rsp, 8
 * call    loc_1406CD80B
 * add     rsp, 8
 * call    loc_1406CD814
 * add     rsp, 8
 * call    loc_1406CD81D
 * add     rsp, 8
 * call    loc_1406CD826
 * add     rsp, 8
 * call    loc_1406CD82F
 * add     rsp, 8
 * call    loc_1406CD838
 * add     rsp, 8
 * call    loc_1406CD841
 * add     rsp, 8
 * call    loc_1406CD84A
 * add     rsp, 8
 * call    loc_1406CD853
 * add     rsp, 8
 * call    loc_1406CD85C
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CD889
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406CD899
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406CD8CD
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406CD8CD
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406CD8CD
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0D8h+var_58], 0
 * jz      short loc_1406CD8E2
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
 * jz      short loc_1406CD926
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406CD926
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CD93B
 * test    [rbp+0D8h+arg_8], 1
 * jz      short loc_1406CD93B
 * stac
 * mov     eax, [rbp+0E0h]
 * test    [rbp+0D8h+arg_10], 200h
 * jz      short loc_1406CD94E
 * sti
 * test    byte ptr gs:9125h, 40h
 * jz      loc_1406CD9F0
 * lea     rcx, [rbp+0D8h+var_158]
 * call    KiProcessControlProtection
 * cmp     eax, 1
 * jz      loc_1406CDA13
 * cmp     eax, 2
 * jz      short loc_1406CD97F
 * cmp     eax, 3
 * jz      loc_1406CD9FF
 * jmp     short loc_1406CD9F0
 * test    [rbp+0D8h+arg_8], 1
 * jz      short loc_1406CD9CB
 * mov     ecx, 6A7h
 * rdmsr
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     r10, rax
 * mov     rcx, gs:188h
 * mov     rcx, [rcx+220h]
 * mov     r11d, [rcx+754h]
 * and     r11d, 0C0F6C000h
 * mov     edx, cs:KiUserCetAppcompatOptions
 * shl     rdx, 20h
 * or      r11, rdx
 * mov     edx, 3
 * jmp     short loc_1406CD9D7
 * mov     edx, 2
 * mov     r10, [rbp+0D8h+var_80]
 * mov     r10, [r10]
 * mov     r9, 39h ; '9'
 * mov     ecx, 0C0000409h
 * mov     r8, [rbp+0D8h+arg_0]
 * call    KiFastFailDispatch
 * nop
 * mov     edx, 15h
 * mov     ecx, 7Fh
 * call    KiBugCheckDispatch
 * mov     ecx, 80000033h
 * xor     edx, edx
 * mov     r8, [rbp+0D8h+arg_0]
 * call    KiExceptionDispatch
 * nop
 * cli
 * test    [rbp+0D8h+arg_8], 1
 * jz      loc_1406CDD1C
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CDA2D
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406CDA5A
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406CDA2D
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406CDA6D
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp+0D8h+var_128]
 * jnz     short loc_1406CDA2D
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406CDA7F
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406CDA95
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406CDABA
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406CDABA
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0D8h+var_12C]
 * cmp     [rbp+0D8h+var_58], 0
 * jz      short loc_1406CDACD
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406CDB07
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406CDB07
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406CDB36
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406CDB51
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406CDC99
 * call    loc_1406CDC75
 * add     rsp, 8
 * call    loc_1406CDC7E
 * add     rsp, 8
 * call    loc_1406CDB67
 * add     rsp, 8
 * call    loc_1406CDB70
 * add     rsp, 8
 * call    loc_1406CDB79
 * add     rsp, 8
 * call    loc_1406CDB82
 * add     rsp, 8
 * call    loc_1406CDB8B
 * add     rsp, 8
 * call    loc_1406CDB94
 * add     rsp, 8
 * call    loc_1406CDB9D
 * add     rsp, 8
 * call    loc_1406CDBA6
 * add     rsp, 8
 * call    loc_1406CDBAF
 * add     rsp, 8
 * call    loc_1406CDBB8
 * add     rsp, 8
 * call    loc_1406CDBC1
 * add     rsp, 8
 * call    loc_1406CDBCA
 * add     rsp, 8
 * call    loc_1406CDBD3
 * add     rsp, 8
 * call    loc_1406CDBDC
 * add     rsp, 8
 * call    loc_1406CDBE5
 * add     rsp, 8
 * call    loc_1406CDBEE
 * add     rsp, 8
 * call    loc_1406CDBF7
 * add     rsp, 8
 * call    loc_1406CDC00
 * add     rsp, 8
 * call    loc_1406CDC09
 * add     rsp, 8
 * call    loc_1406CDC12
 * add     rsp, 8
 * call    loc_1406CDC1B
 * add     rsp, 8
 * call    loc_1406CDC24
 * add     rsp, 8
 * call    loc_1406CDC2D
 * add     rsp, 8
 * call    loc_1406CDC36
 * add     rsp, 8
 * call    loc_1406CDC3F
 * add     rsp, 8
 * call    loc_1406CDC48
 * add     rsp, 8
 * call    loc_1406CDC51
 * add     rsp, 8
 * call    loc_1406CDC5A
 * add     rsp, 8
 * call    loc_1406CDC63
 * add     rsp, 8
 * call    loc_1406CDC6C
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CDC99
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406CDCB2
 * xor     eax, eax
 * xor     edx, edx
 * mov     ecx, 1
 * div     rcx
 * movaps  xmm0, [rbp+0D8h+var_E8]
 * movaps  xmm1, [rbp+0D8h+var_D8]
 * movaps  xmm2, [rbp+0D8h+var_C8]
 * movaps  xmm3, [rbp+0D8h+var_B8]
 * movaps  xmm4, [rbp+0D8h+var_A8]
 * movaps  xmm5, [rbp+0D8h+var_98]
 * mov     r11, [rbp+0D8h+var_F8]
 * mov     r10, [rbp+0D8h+var_100]
 * mov     r9, [rbp+0D8h+var_108]
 * mov     r8, [rbp+0D8h+var_110]
 * mov     rdx, [rbp+0D8h+var_118]
 * mov     rcx, [rbp+0D8h+var_120]
 * mov     rax, [rbp+0D8h+var_128]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0D8h+var_s0]
 * add     rsp, 0E8h
 * test    cs:KiKvaShadow, 1
 * jz      short loc_1406CDD05
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406CDD17
 * verw    [rsp-10h+arg_20]
 * swapgs
 * iretq
 * ldmxcsr [rbp+0D8h+var_12C]
 * movaps  xmm0, [rbp+0D8h+var_E8]
 * movaps  xmm1, [rbp+0D8h+var_D8]
 * movaps  xmm2, [rbp+0D8h+var_C8]
 * movaps  xmm3, [rbp+0D8h+var_B8]
 * movaps  xmm4, [rbp+0D8h+var_A8]
 * movaps  xmm5, [rbp+0D8h+var_98]
 * mov     r11, [rbp+0D8h+var_F8]
 * mov     r10, [rbp+0D8h+var_100]
 * mov     r9, [rbp+0D8h+var_108]
 * mov     r8, [rbp+0D8h+var_110]
 * mov     rdx, [rbp+0D8h+var_118]
 * mov     rcx, [rbp+0D8h+var_120]
 * mov     rax, [rbp+0D8h+var_128]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0D8h+var_s0]
 * add     rsp, 0E8h
 * iretq
 * retn
 */

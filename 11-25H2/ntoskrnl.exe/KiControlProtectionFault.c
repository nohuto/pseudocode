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
 * jnz     short loc_1406CB171
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0D8h+var_80], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406CB15A
 * lfence
 * jmp     loc_1406CB3E2
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406CB3E2
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406CB17D
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406CB1AD
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406CB1AD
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
 * jz      short loc_1406CB21E
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406CB246
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406CB389
 * call    loc_1406CB365
 * add     rsp, 8
 * call    loc_1406CB36E
 * add     rsp, 8
 * call    loc_1406CB257
 * add     rsp, 8
 * call    loc_1406CB260
 * add     rsp, 8
 * call    loc_1406CB269
 * add     rsp, 8
 * call    loc_1406CB272
 * add     rsp, 8
 * call    loc_1406CB27B
 * add     rsp, 8
 * call    loc_1406CB284
 * add     rsp, 8
 * call    loc_1406CB28D
 * add     rsp, 8
 * call    loc_1406CB296
 * add     rsp, 8
 * call    loc_1406CB29F
 * add     rsp, 8
 * call    loc_1406CB2A8
 * add     rsp, 8
 * call    loc_1406CB2B1
 * add     rsp, 8
 * call    loc_1406CB2BA
 * add     rsp, 8
 * call    loc_1406CB2C3
 * add     rsp, 8
 * call    loc_1406CB2CC
 * add     rsp, 8
 * call    loc_1406CB2D5
 * add     rsp, 8
 * call    loc_1406CB2DE
 * add     rsp, 8
 * call    loc_1406CB2E7
 * add     rsp, 8
 * call    loc_1406CB2F0
 * add     rsp, 8
 * call    loc_1406CB2F9
 * add     rsp, 8
 * call    loc_1406CB302
 * add     rsp, 8
 * call    loc_1406CB30B
 * add     rsp, 8
 * call    loc_1406CB314
 * add     rsp, 8
 * call    loc_1406CB31D
 * add     rsp, 8
 * call    loc_1406CB326
 * add     rsp, 8
 * call    loc_1406CB32F
 * add     rsp, 8
 * call    loc_1406CB338
 * add     rsp, 8
 * call    loc_1406CB341
 * add     rsp, 8
 * call    loc_1406CB34A
 * add     rsp, 8
 * call    loc_1406CB353
 * add     rsp, 8
 * call    loc_1406CB35C
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CB389
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406CB399
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406CB3CD
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406CB3CD
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406CB3CD
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0D8h+var_58], 0
 * jz      short loc_1406CB3E2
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
 * jz      short loc_1406CB426
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406CB426
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CB43B
 * test    [rbp+0D8h+arg_8], 1
 * jz      short loc_1406CB43B
 * stac
 * mov     eax, [rbp+0E0h]
 * test    [rbp+0D8h+arg_10], 200h
 * jz      short loc_1406CB44E
 * sti
 * test    byte ptr gs:9125h, 40h
 * jz      loc_1406CB4F0
 * lea     rcx, [rbp+0D8h+var_158]
 * call    KiProcessControlProtection
 * cmp     eax, 1
 * jz      loc_1406CB513
 * cmp     eax, 2
 * jz      short loc_1406CB47F
 * cmp     eax, 3
 * jz      loc_1406CB4FF
 * jmp     short loc_1406CB4F0
 * test    [rbp+0D8h+arg_8], 1
 * jz      short loc_1406CB4CB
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
 * jmp     short loc_1406CB4D7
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
 * jz      loc_1406CB81C
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CB52D
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406CB55A
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406CB52D
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406CB56D
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp+0D8h+var_128]
 * jnz     short loc_1406CB52D
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406CB57F
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406CB595
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406CB5BA
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406CB5BA
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0D8h+var_12C]
 * cmp     [rbp+0D8h+var_58], 0
 * jz      short loc_1406CB5CD
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406CB607
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406CB607
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406CB636
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406CB651
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406CB799
 * call    loc_1406CB775
 * add     rsp, 8
 * call    loc_1406CB77E
 * add     rsp, 8
 * call    loc_1406CB667
 * add     rsp, 8
 * call    loc_1406CB670
 * add     rsp, 8
 * call    loc_1406CB679
 * add     rsp, 8
 * call    loc_1406CB682
 * add     rsp, 8
 * call    loc_1406CB68B
 * add     rsp, 8
 * call    loc_1406CB694
 * add     rsp, 8
 * call    loc_1406CB69D
 * add     rsp, 8
 * call    loc_1406CB6A6
 * add     rsp, 8
 * call    loc_1406CB6AF
 * add     rsp, 8
 * call    loc_1406CB6B8
 * add     rsp, 8
 * call    loc_1406CB6C1
 * add     rsp, 8
 * call    loc_1406CB6CA
 * add     rsp, 8
 * call    loc_1406CB6D3
 * add     rsp, 8
 * call    loc_1406CB6DC
 * add     rsp, 8
 * call    loc_1406CB6E5
 * add     rsp, 8
 * call    loc_1406CB6EE
 * add     rsp, 8
 * call    loc_1406CB6F7
 * add     rsp, 8
 * call    loc_1406CB700
 * add     rsp, 8
 * call    loc_1406CB709
 * add     rsp, 8
 * call    loc_1406CB712
 * add     rsp, 8
 * call    loc_1406CB71B
 * add     rsp, 8
 * call    loc_1406CB724
 * add     rsp, 8
 * call    loc_1406CB72D
 * add     rsp, 8
 * call    loc_1406CB736
 * add     rsp, 8
 * call    loc_1406CB73F
 * add     rsp, 8
 * call    loc_1406CB748
 * add     rsp, 8
 * call    loc_1406CB751
 * add     rsp, 8
 * call    loc_1406CB75A
 * add     rsp, 8
 * call    loc_1406CB763
 * add     rsp, 8
 * call    loc_1406CB76C
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CB799
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406CB7B2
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
 * jz      short loc_1406CB805
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406CB817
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

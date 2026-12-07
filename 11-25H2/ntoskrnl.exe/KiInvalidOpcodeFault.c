/*
 * XREFs of KiInvalidOpcodeFault
 * Callers:
 *     KiInvalidOpcodeFault
 *     KiInvalidOpcodeFaultShadow
 * Callees:
 *     KiCopyCounters
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiInitiateUserApc
 *     KiInvalidOpcodeFault
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiSynchronizeUserIsolationDomainExit
 *     KiUpdateStibpPairing
 */

/*
 * Hex-Rays decompilation failed for KiInvalidOpcodeFault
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
 * jnz     short loc_1406C67B5
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C679E
 * lfence
 * jmp     loc_1406C6A26
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C6A26
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C67C1
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C67F1
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C67F1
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
 * jz      short loc_1406C6862
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C688A
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C69CD
 * call    loc_1406C69A9
 * add     rsp, 8
 * call    loc_1406C69B2
 * add     rsp, 8
 * call    loc_1406C689B
 * add     rsp, 8
 * call    loc_1406C68A4
 * add     rsp, 8
 * call    loc_1406C68AD
 * add     rsp, 8
 * call    loc_1406C68B6
 * add     rsp, 8
 * call    loc_1406C68BF
 * add     rsp, 8
 * call    loc_1406C68C8
 * add     rsp, 8
 * call    loc_1406C68D1
 * add     rsp, 8
 * call    loc_1406C68DA
 * add     rsp, 8
 * call    loc_1406C68E3
 * add     rsp, 8
 * call    loc_1406C68EC
 * add     rsp, 8
 * call    loc_1406C68F5
 * add     rsp, 8
 * call    loc_1406C68FE
 * add     rsp, 8
 * call    loc_1406C6907
 * add     rsp, 8
 * call    loc_1406C6910
 * add     rsp, 8
 * call    loc_1406C6919
 * add     rsp, 8
 * call    loc_1406C6922
 * add     rsp, 8
 * call    loc_1406C692B
 * add     rsp, 8
 * call    loc_1406C6934
 * add     rsp, 8
 * call    loc_1406C693D
 * add     rsp, 8
 * call    loc_1406C6946
 * add     rsp, 8
 * call    loc_1406C694F
 * add     rsp, 8
 * call    loc_1406C6958
 * add     rsp, 8
 * call    loc_1406C6961
 * add     rsp, 8
 * call    loc_1406C696A
 * add     rsp, 8
 * call    loc_1406C6973
 * add     rsp, 8
 * call    loc_1406C697C
 * add     rsp, 8
 * call    loc_1406C6985
 * add     rsp, 8
 * call    loc_1406C698E
 * add     rsp, 8
 * call    loc_1406C6997
 * add     rsp, 8
 * call    loc_1406C69A0
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C69CD
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C69DD
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C6A11
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C6A11
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C6A11
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C6A26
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
 * jz      short loc_1406C6A6A
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C6A6A
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C6A7F
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1406C6A7F
 * stac
 * test    [rbp+0E8h+arg_8], 200h
 * jz      short loc_1406C6A8C
 * sti
 * mov     ecx, 10000002h
 * xor     edx, edx
 * mov     r8, [rbp+0E8h]
 * call    KiExceptionDispatch
 * nop
 * cli
 * test    [rbp+0E8h+arg_0], 1
 * jz      loc_1406C6DA9
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C6ABA
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406C6AE7
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406C6ABA
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406C6AFA
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp+0E8h+var_138]
 * jnz     short loc_1406C6ABA
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406C6B0C
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406C6B22
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406C6B47
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406C6B47
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0E8h+var_13C]
 * cmp     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C6B5A
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406C6B94
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406C6B94
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406C6BC3
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406C6BDE
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406C6D26
 * call    loc_1406C6D02
 * add     rsp, 8
 * call    loc_1406C6D0B
 * add     rsp, 8
 * call    loc_1406C6BF4
 * add     rsp, 8
 * call    loc_1406C6BFD
 * add     rsp, 8
 * call    loc_1406C6C06
 * add     rsp, 8
 * call    loc_1406C6C0F
 * add     rsp, 8
 * call    loc_1406C6C18
 * add     rsp, 8
 * call    loc_1406C6C21
 * add     rsp, 8
 * call    loc_1406C6C2A
 * add     rsp, 8
 * call    loc_1406C6C33
 * add     rsp, 8
 * call    loc_1406C6C3C
 * add     rsp, 8
 * call    loc_1406C6C45
 * add     rsp, 8
 * call    loc_1406C6C4E
 * add     rsp, 8
 * call    loc_1406C6C57
 * add     rsp, 8
 * call    loc_1406C6C60
 * add     rsp, 8
 * call    loc_1406C6C69
 * add     rsp, 8
 * call    loc_1406C6C72
 * add     rsp, 8
 * call    loc_1406C6C7B
 * add     rsp, 8
 * call    loc_1406C6C84
 * add     rsp, 8
 * call    loc_1406C6C8D
 * add     rsp, 8
 * call    loc_1406C6C96
 * add     rsp, 8
 * call    loc_1406C6C9F
 * add     rsp, 8
 * call    loc_1406C6CA8
 * add     rsp, 8
 * call    loc_1406C6CB1
 * add     rsp, 8
 * call    loc_1406C6CBA
 * add     rsp, 8
 * call    loc_1406C6CC3
 * add     rsp, 8
 * call    loc_1406C6CCC
 * add     rsp, 8
 * call    loc_1406C6CD5
 * add     rsp, 8
 * call    loc_1406C6CDE
 * add     rsp, 8
 * call    loc_1406C6CE7
 * add     rsp, 8
 * call    loc_1406C6CF0
 * add     rsp, 8
 * call    loc_1406C6CF9
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C6D26
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406C6D3F
 * xor     eax, eax
 * xor     edx, edx
 * mov     ecx, 1
 * div     rcx
 * movaps  xmm0, [rbp+0E8h+var_F8]
 * movaps  xmm1, [rbp+0E8h+var_E8]
 * movaps  xmm2, [rbp+0E8h+var_D8]
 * movaps  xmm3, [rbp+0E8h+var_C8]
 * movaps  xmm4, [rbp+0E8h+var_B8]
 * movaps  xmm5, [rbp+0E8h+var_A8]
 * mov     r11, [rbp+0E8h+var_108]
 * mov     r10, [rbp+0E8h+var_110]
 * mov     r9, [rbp+0E8h+var_118]
 * mov     r8, [rbp+0E8h+var_120]
 * mov     rdx, [rbp+0E8h+var_128]
 * mov     rcx, [rbp+0E8h+var_130]
 * mov     rax, [rbp+0E8h+var_138]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0E8h+var_10]
 * add     rsp, 0E8h
 * test    cs:KiKvaShadow, 1
 * jz      short loc_1406C6D92
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406C6DA4
 * verw    [rsp+arg_18]
 * swapgs
 * iretq
 * ldmxcsr [rbp+0E8h+var_13C]
 * movaps  xmm0, [rbp+0E8h+var_F8]
 * movaps  xmm1, [rbp+0E8h+var_E8]
 * movaps  xmm2, [rbp+0E8h+var_D8]
 * movaps  xmm3, [rbp+0E8h+var_C8]
 * movaps  xmm4, [rbp+0E8h+var_B8]
 * movaps  xmm5, [rbp+0E8h+var_A8]
 * mov     r11, [rbp+0E8h+var_108]
 * mov     r10, [rbp+0E8h+var_110]
 * mov     r9, [rbp+0E8h+var_118]
 * mov     r8, [rbp+0E8h+var_120]
 * mov     rdx, [rbp+0E8h+var_128]
 * mov     rcx, [rbp+0E8h+var_130]
 * mov     rax, [rbp+0E8h+var_138]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0E8h+var_10]
 * add     rsp, 0E8h
 * iretq
 */

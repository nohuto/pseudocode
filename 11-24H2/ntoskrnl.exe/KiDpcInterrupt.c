/*
 * XREFs of KiDpcInterrupt
 * Callers:
 *     KiDpcInterrupt
 *     KiDpcInterruptShadow
 * Callees:
 *     HalPerformEndOfInterrupt
 *     KiCopyCounters
 *     KiDispatchInterrupt
 *     KiDpcInterrupt
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiSynchronizeUserIsolationDomainExit
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiDpcInterrupt
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * sub     rsp, 8
 * push    rbp
 * push    rsi
 * sub     rsp, 150h
 * lea     rbp, [rsp+80h]
 * mov     byte ptr [rbp+0E8h+var_13F+2], 0
 * mov     [rbp+0E8h+var_13F+7], rax
 * mov     [rbp+0E8h+var_130], rcx
 * mov     [rbp+0E8h+var_128], rdx
 * mov     [rbp+0E8h+var_120], r8
 * mov     [rbp+0E8h+var_118], r9
 * mov     [rbp+0E8h+var_110], r10
 * mov     [rbp+0E8h+var_108], r11
 * test    [rbp+0E8h+arg_0], 1
 * jnz     short loc_1406C2CF6
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C2CDF
 * lfence
 * jmp     loc_1406C2F67
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C2F67
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C2D02
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C2D32
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C2D32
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
 * jz      short loc_1406C2DA3
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C2DCB
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C2F0E
 * call    loc_1406C2EEA
 * add     rsp, 8
 * call    loc_1406C2EF3
 * add     rsp, 8
 * call    loc_1406C2DDC
 * add     rsp, 8
 * call    loc_1406C2DE5
 * add     rsp, 8
 * call    loc_1406C2DEE
 * add     rsp, 8
 * call    loc_1406C2DF7
 * add     rsp, 8
 * call    loc_1406C2E00
 * add     rsp, 8
 * call    loc_1406C2E09
 * add     rsp, 8
 * call    loc_1406C2E12
 * add     rsp, 8
 * call    loc_1406C2E1B
 * add     rsp, 8
 * call    loc_1406C2E24
 * add     rsp, 8
 * call    loc_1406C2E2D
 * add     rsp, 8
 * call    loc_1406C2E36
 * add     rsp, 8
 * call    loc_1406C2E3F
 * add     rsp, 8
 * call    loc_1406C2E48
 * add     rsp, 8
 * call    loc_1406C2E51
 * add     rsp, 8
 * call    loc_1406C2E5A
 * add     rsp, 8
 * call    loc_1406C2E63
 * add     rsp, 8
 * call    loc_1406C2E6C
 * add     rsp, 8
 * call    loc_1406C2E75
 * add     rsp, 8
 * call    loc_1406C2E7E
 * add     rsp, 8
 * call    loc_1406C2E87
 * add     rsp, 8
 * call    loc_1406C2E90
 * add     rsp, 8
 * call    loc_1406C2E99
 * add     rsp, 8
 * call    loc_1406C2EA2
 * add     rsp, 8
 * call    loc_1406C2EAB
 * add     rsp, 8
 * call    loc_1406C2EB4
 * add     rsp, 8
 * call    loc_1406C2EBD
 * add     rsp, 8
 * call    loc_1406C2EC6
 * add     rsp, 8
 * call    loc_1406C2ECF
 * add     rsp, 8
 * call    loc_1406C2ED8
 * add     rsp, 8
 * call    loc_1406C2EE1
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C2F0E
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C2F1E
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C2F52
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C2F52
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C2F52
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C2F67
 * call    KiSaveDebugRegisterState
 * cld
 * stmxcsr dword ptr [rbp+0E8h+var_13F+3]
 * ldmxcsr dword ptr gs:180h
 * movaps  [rbp+0E8h+var_F8], xmm0
 * movaps  [rbp+0E8h+var_E8], xmm1
 * movaps  [rbp+0E8h+var_D8], xmm2
 * movaps  [rbp+0E8h+var_C8], xmm3
 * movaps  [rbp+0E8h+var_B8], xmm4
 * movaps  [rbp+0E8h+var_A8], xmm5
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1406C2FAB
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C2FAB
 * call    KiSynchronizeUserIsolationDomainExit
 * xor     esi, esi
 * inc     dword ptr gs:87C0h
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C2FC1
 * clac
 * test    cs:KiAmdTprLowerInterruptDelayDynamicWorkaround, 1
 * jz      short loc_1406C2FEE
 * btr     dword ptr gs:228h, 2
 * cmp     dword ptr gs:228h, 0
 * jnz     short loc_1406C2FEE
 * mov     ecx, 0C0010015h
 * rdmsr
 * btr     edx, 0
 * jnb     short loc_1406C2FEE
 * wrmsr
 * mov     ecx, 2
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406C3003
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406C300B
 * mov     rax, cr8
 * mov     cr8, rcx
 * mov     byte ptr [rbp+0E8h+var_13F], al
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * sti
 * cmp     byte ptr gs:187h, 0
 * jnz     short loc_1406C302F
 * mov     rcx, [rbp+0E8h+var_13F]
 * lea     rdx, [rbp+0E8h+var_168]
 * call    KiDispatchInterrupt
 * cli
 * movzx   ecx, byte ptr [rbp+0E8h+var_13F]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406C3044
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406C3048
 * mov     cr8, rcx
 * mov     rsi, [rbp+0E8h+var_18]
 * cli
 * test    [rbp+0E8h+arg_0], 1
 * jz      loc_1406C3358
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C3069
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406C3096
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406C3069
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406C30A9
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp+0E8h+var_13F+7]
 * jnz     short loc_1406C3069
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406C30BB
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406C30D1
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406C30F6
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406C30F6
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp+0E8h+var_13F+3]
 * cmp     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C3109
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406C3143
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406C3143
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406C3172
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406C318D
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406C32D5
 * call    loc_1406C32B1
 * add     rsp, 8
 * call    loc_1406C32BA
 * add     rsp, 8
 * call    loc_1406C31A3
 * add     rsp, 8
 * call    loc_1406C31AC
 * add     rsp, 8
 * call    loc_1406C31B5
 * add     rsp, 8
 * call    loc_1406C31BE
 * add     rsp, 8
 * call    loc_1406C31C7
 * add     rsp, 8
 * call    loc_1406C31D0
 * add     rsp, 8
 * call    loc_1406C31D9
 * add     rsp, 8
 * call    loc_1406C31E2
 * add     rsp, 8
 * call    loc_1406C31EB
 * add     rsp, 8
 * call    loc_1406C31F4
 * add     rsp, 8
 * call    loc_1406C31FD
 * add     rsp, 8
 * call    loc_1406C3206
 * add     rsp, 8
 * call    loc_1406C320F
 * add     rsp, 8
 * call    loc_1406C3218
 * add     rsp, 8
 * call    loc_1406C3221
 * add     rsp, 8
 * call    loc_1406C322A
 * add     rsp, 8
 * call    loc_1406C3233
 * add     rsp, 8
 * call    loc_1406C323C
 * add     rsp, 8
 * call    loc_1406C3245
 * add     rsp, 8
 * call    loc_1406C324E
 * add     rsp, 8
 * call    loc_1406C3257
 * add     rsp, 8
 * call    loc_1406C3260
 * add     rsp, 8
 * call    loc_1406C3269
 * add     rsp, 8
 * call    loc_1406C3272
 * add     rsp, 8
 * call    loc_1406C327B
 * add     rsp, 8
 * call    loc_1406C3284
 * add     rsp, 8
 * call    loc_1406C328D
 * add     rsp, 8
 * call    loc_1406C3296
 * add     rsp, 8
 * call    loc_1406C329F
 * add     rsp, 8
 * call    loc_1406C32A8
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C32D5
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406C32EE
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
 * mov     rax, [rbp+0E8h+var_13F+7]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0E8h+var_10]
 * add     rsp, 0E8h
 * test    cs:KiKvaShadow, 1
 * jz      short loc_1406C3341
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406C3353
 * verw    [rsp+arg_18]
 * swapgs
 * iretq
 * ldmxcsr dword ptr [rbp+0E8h+var_13F+3]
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
 * mov     rax, [rbp+0E8h+var_13F+7]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0E8h+var_10]
 * add     rsp, 0E8h
 * iretq
 */

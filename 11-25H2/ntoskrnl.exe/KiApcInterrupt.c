/*
 * XREFs of KiApcInterrupt
 * Callers:
 *     KiApcInterrupt
 *     KiApcInterruptShadow
 * Callees:
 *     HalPerformEndOfInterrupt
 *     KiApcInterrupt
 *     KiCopyCounters
 *     KiDeliverApc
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
 * Hex-Rays decompilation failed for KiApcInterrupt
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * sub     rsp, 8
 * push    rbp
 * push    rsi
 * sub     rsp, 150h
 * lea     rbp, [rsp+80h]
 * mov     [rbp+0E8h+var_13D], 0
 * mov     [rbp+0E8h+var_138], rax
 * mov     [rbp+0E8h+var_130], rcx
 * mov     [rbp+0E8h+var_128], rdx
 * mov     [rbp+0E8h+var_120], r8
 * mov     [rbp+0E8h+var_118], r9
 * mov     [rbp+0E8h+var_110], r10
 * mov     [rbp+0E8h+var_108], r11
 * test    [rbp+0E8h+arg_0], 1
 * jnz     short loc_1406BDCF6
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406BDCDF
 * lfence
 * jmp     loc_1406BDF67
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406BDF67
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406BDD02
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406BDD32
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406BDD32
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
 * jz      short loc_1406BDDA3
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406BDDCB
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406BDF0E
 * call    loc_1406BDEEA
 * add     rsp, 8
 * call    loc_1406BDEF3
 * add     rsp, 8
 * call    loc_1406BDDDC
 * add     rsp, 8
 * call    loc_1406BDDE5
 * add     rsp, 8
 * call    loc_1406BDDEE
 * add     rsp, 8
 * call    loc_1406BDDF7
 * add     rsp, 8
 * call    loc_1406BDE00
 * add     rsp, 8
 * call    loc_1406BDE09
 * add     rsp, 8
 * call    loc_1406BDE12
 * add     rsp, 8
 * call    loc_1406BDE1B
 * add     rsp, 8
 * call    loc_1406BDE24
 * add     rsp, 8
 * call    loc_1406BDE2D
 * add     rsp, 8
 * call    loc_1406BDE36
 * add     rsp, 8
 * call    loc_1406BDE3F
 * add     rsp, 8
 * call    loc_1406BDE48
 * add     rsp, 8
 * call    loc_1406BDE51
 * add     rsp, 8
 * call    loc_1406BDE5A
 * add     rsp, 8
 * call    loc_1406BDE63
 * add     rsp, 8
 * call    loc_1406BDE6C
 * add     rsp, 8
 * call    loc_1406BDE75
 * add     rsp, 8
 * call    loc_1406BDE7E
 * add     rsp, 8
 * call    loc_1406BDE87
 * add     rsp, 8
 * call    loc_1406BDE90
 * add     rsp, 8
 * call    loc_1406BDE99
 * add     rsp, 8
 * call    loc_1406BDEA2
 * add     rsp, 8
 * call    loc_1406BDEAB
 * add     rsp, 8
 * call    loc_1406BDEB4
 * add     rsp, 8
 * call    loc_1406BDEBD
 * add     rsp, 8
 * call    loc_1406BDEC6
 * add     rsp, 8
 * call    loc_1406BDECF
 * add     rsp, 8
 * call    loc_1406BDED8
 * add     rsp, 8
 * call    loc_1406BDEE1
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BDF0E
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406BDF1E
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406BDF52
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406BDF52
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406BDF52
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1406BDF67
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
 * jz      short loc_1406BDFAB
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406BDFAB
 * call    KiSynchronizeUserIsolationDomainExit
 * xor     esi, esi
 * inc     dword ptr gs:87C0h
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406BDFCA
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1406BDFCA
 * stac
 * test    cs:KiAmdTprLowerInterruptDelayDynamicWorkaround, 1
 * jz      short loc_1406BDFF7
 * btr     dword ptr gs:228h, 1
 * cmp     dword ptr gs:228h, 0
 * jnz     short loc_1406BDFF7
 * mov     ecx, 0C0010015h
 * rdmsr
 * btr     edx, 0
 * jnb     short loc_1406BDFF7
 * wrmsr
 * mov     ecx, 1
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406BE00C
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406BE014
 * mov     rax, cr8
 * mov     cr8, rcx
 * mov     [rbp+0E8h+var_13F], al
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * sti
 * cmp     byte ptr gs:187h, 0
 * jnz     short loc_1406BE03B
 * mov     ecx, 0
 * xor     edx, edx
 * lea     r8, [rbp+0E8h+var_168]
 * call    KiDeliverApc
 * cli
 * movzx   ecx, [rbp+0E8h+var_13F]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406BE050
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406BE054
 * mov     cr8, rcx
 * mov     rsi, [rbp+0E8h+var_18]
 * cli
 * test    [rbp+0E8h+arg_0], 1
 * jz      loc_1406BE364
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406BE075
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406BE0A2
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406BE075
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406BE0B5
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp+0E8h+var_138]
 * jnz     short loc_1406BE075
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406BE0C7
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406BE0DD
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406BE102
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406BE102
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0E8h+var_13C]
 * cmp     [rbp+0E8h+var_68], 0
 * jz      short loc_1406BE115
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406BE14F
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406BE14F
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406BE17E
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406BE199
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406BE2E1
 * call    loc_1406BE2BD
 * add     rsp, 8
 * call    loc_1406BE2C6
 * add     rsp, 8
 * call    loc_1406BE1AF
 * add     rsp, 8
 * call    loc_1406BE1B8
 * add     rsp, 8
 * call    loc_1406BE1C1
 * add     rsp, 8
 * call    loc_1406BE1CA
 * add     rsp, 8
 * call    loc_1406BE1D3
 * add     rsp, 8
 * call    loc_1406BE1DC
 * add     rsp, 8
 * call    loc_1406BE1E5
 * add     rsp, 8
 * call    loc_1406BE1EE
 * add     rsp, 8
 * call    loc_1406BE1F7
 * add     rsp, 8
 * call    loc_1406BE200
 * add     rsp, 8
 * call    loc_1406BE209
 * add     rsp, 8
 * call    loc_1406BE212
 * add     rsp, 8
 * call    loc_1406BE21B
 * add     rsp, 8
 * call    loc_1406BE224
 * add     rsp, 8
 * call    loc_1406BE22D
 * add     rsp, 8
 * call    loc_1406BE236
 * add     rsp, 8
 * call    loc_1406BE23F
 * add     rsp, 8
 * call    loc_1406BE248
 * add     rsp, 8
 * call    loc_1406BE251
 * add     rsp, 8
 * call    loc_1406BE25A
 * add     rsp, 8
 * call    loc_1406BE263
 * add     rsp, 8
 * call    loc_1406BE26C
 * add     rsp, 8
 * call    loc_1406BE275
 * add     rsp, 8
 * call    loc_1406BE27E
 * add     rsp, 8
 * call    loc_1406BE287
 * add     rsp, 8
 * call    loc_1406BE290
 * add     rsp, 8
 * call    loc_1406BE299
 * add     rsp, 8
 * call    loc_1406BE2A2
 * add     rsp, 8
 * call    loc_1406BE2AB
 * add     rsp, 8
 * call    loc_1406BE2B4
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BE2E1
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406BE2FA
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
 * jz      short loc_1406BE34D
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406BE35F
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

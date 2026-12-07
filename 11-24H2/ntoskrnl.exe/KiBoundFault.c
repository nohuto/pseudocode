/*
 * XREFs of KiBoundFault
 * Callers:
 *     KiBoundFault
 *     KiBoundFaultShadow
 * Callees:
 *     KiBoundFault
 *     KiBugCheckDispatch
 *     KiCopyCounters
 *     KiExceptionDispatch
 *     KiFastFailDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiHandleBound
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiSynchronizeUserIsolationDomainExit
 *     KiUpdateStibpPairing
 */

/*
 * Hex-Rays decompilation failed for KiBoundFault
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
 * jnz     short loc_1406C85B5
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406C859E
 * lfence
 * jmp     loc_1406C8826
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406C8826
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C85C1
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406C85F1
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406C85F1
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
 * jz      short loc_1406C8662
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406C868A
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406C87CD
 * call    loc_1406C87A9
 * add     rsp, 8
 * call    loc_1406C87B2
 * add     rsp, 8
 * call    loc_1406C869B
 * add     rsp, 8
 * call    loc_1406C86A4
 * add     rsp, 8
 * call    loc_1406C86AD
 * add     rsp, 8
 * call    loc_1406C86B6
 * add     rsp, 8
 * call    loc_1406C86BF
 * add     rsp, 8
 * call    loc_1406C86C8
 * add     rsp, 8
 * call    loc_1406C86D1
 * add     rsp, 8
 * call    loc_1406C86DA
 * add     rsp, 8
 * call    loc_1406C86E3
 * add     rsp, 8
 * call    loc_1406C86EC
 * add     rsp, 8
 * call    loc_1406C86F5
 * add     rsp, 8
 * call    loc_1406C86FE
 * add     rsp, 8
 * call    loc_1406C8707
 * add     rsp, 8
 * call    loc_1406C8710
 * add     rsp, 8
 * call    loc_1406C8719
 * add     rsp, 8
 * call    loc_1406C8722
 * add     rsp, 8
 * call    loc_1406C872B
 * add     rsp, 8
 * call    loc_1406C8734
 * add     rsp, 8
 * call    loc_1406C873D
 * add     rsp, 8
 * call    loc_1406C8746
 * add     rsp, 8
 * call    loc_1406C874F
 * add     rsp, 8
 * call    loc_1406C8758
 * add     rsp, 8
 * call    loc_1406C8761
 * add     rsp, 8
 * call    loc_1406C876A
 * add     rsp, 8
 * call    loc_1406C8773
 * add     rsp, 8
 * call    loc_1406C877C
 * add     rsp, 8
 * call    loc_1406C8785
 * add     rsp, 8
 * call    loc_1406C878E
 * add     rsp, 8
 * call    loc_1406C8797
 * add     rsp, 8
 * call    loc_1406C87A0
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C87CD
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406C87DD
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406C8811
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406C8811
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406C8811
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C8826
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
 * jz      short loc_1406C886A
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406C886A
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C887F
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1406C887F
 * stac
 * test    [rbp+0E8h+arg_8], 200h
 * jz      short loc_1406C888C
 * sti
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1406C88D6
 * call    KiHandleBound
 * cmp     eax, 0
 * jz      short loc_1406C88D6
 * cmp     eax, 1
 * jz      short loc_1406C88EA
 * cmp     eax, 2
 * jz      short loc_1406C88B8
 * mov     edx, 5
 * mov     ecx, 7Fh
 * call    KiBugCheckDispatch
 * mov     r9, 1Ch
 * mov     ecx, 0C0000409h
 * mov     edx, 1
 * mov     r8, [rbp+0E8h]
 * call    KiFastFailDispatch
 * nop
 * mov     ecx, 0C000008Ch
 * xor     edx, edx
 * mov     r8, [rbp+0E8h]
 * call    KiExceptionDispatch
 * nop
 * cli
 * test    [rbp+0E8h+arg_0], 1
 * jz      loc_1406C8BF3
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C8904
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406C8931
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406C8904
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406C8944
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp+0E8h+var_138]
 * jnz     short loc_1406C8904
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406C8956
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406C896C
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406C8991
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406C8991
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0E8h+var_13C]
 * cmp     [rbp+0E8h+var_68], 0
 * jz      short loc_1406C89A4
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406C89DE
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406C89DE
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406C8A0D
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406C8A28
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406C8B70
 * call    loc_1406C8B4C
 * add     rsp, 8
 * call    loc_1406C8B55
 * add     rsp, 8
 * call    loc_1406C8A3E
 * add     rsp, 8
 * call    loc_1406C8A47
 * add     rsp, 8
 * call    loc_1406C8A50
 * add     rsp, 8
 * call    loc_1406C8A59
 * add     rsp, 8
 * call    loc_1406C8A62
 * add     rsp, 8
 * call    loc_1406C8A6B
 * add     rsp, 8
 * call    loc_1406C8A74
 * add     rsp, 8
 * call    loc_1406C8A7D
 * add     rsp, 8
 * call    loc_1406C8A86
 * add     rsp, 8
 * call    loc_1406C8A8F
 * add     rsp, 8
 * call    loc_1406C8A98
 * add     rsp, 8
 * call    loc_1406C8AA1
 * add     rsp, 8
 * call    loc_1406C8AAA
 * add     rsp, 8
 * call    loc_1406C8AB3
 * add     rsp, 8
 * call    loc_1406C8ABC
 * add     rsp, 8
 * call    loc_1406C8AC5
 * add     rsp, 8
 * call    loc_1406C8ACE
 * add     rsp, 8
 * call    loc_1406C8AD7
 * add     rsp, 8
 * call    loc_1406C8AE0
 * add     rsp, 8
 * call    loc_1406C8AE9
 * add     rsp, 8
 * call    loc_1406C8AF2
 * add     rsp, 8
 * call    loc_1406C8AFB
 * add     rsp, 8
 * call    loc_1406C8B04
 * add     rsp, 8
 * call    loc_1406C8B0D
 * add     rsp, 8
 * call    loc_1406C8B16
 * add     rsp, 8
 * call    loc_1406C8B1F
 * add     rsp, 8
 * call    loc_1406C8B28
 * add     rsp, 8
 * call    loc_1406C8B31
 * add     rsp, 8
 * call    loc_1406C8B3A
 * add     rsp, 8
 * call    loc_1406C8B43
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C8B70
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406C8B89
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
 * jz      short loc_1406C8BDC
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406C8BEE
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

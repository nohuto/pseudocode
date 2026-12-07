/*
 * XREFs of KiVirtualizationException
 * Callers:
 *     KiVirtualizationException
 *     KiVirtualizationExceptionShadow
 * Callees:
 *     KiBugCheckDispatch
 *     KiCheckForSListAddress
 *     KiCopyCounters
 *     KiEpfHandleNotification
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiSynchronizeUserIsolationDomainExit
 *     KiUpdateStibpPairing
 *     KiVirtualizationException
 *     KzLowerIrql
 *     KzRaiseIrql
 */

/*
 * Hex-Rays decompilation failed for KiVirtualizationException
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
 * jnz     short loc_1406CAA35
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406CAA1E
 * lfence
 * jmp     loc_1406CACA6
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406CACA6
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406CAA41
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406CAA71
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406CAA71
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
 * jz      short loc_1406CAAE2
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406CAB0A
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406CAC4D
 * call    loc_1406CAC29
 * add     rsp, 8
 * call    loc_1406CAC32
 * add     rsp, 8
 * call    loc_1406CAB1B
 * add     rsp, 8
 * call    loc_1406CAB24
 * add     rsp, 8
 * call    loc_1406CAB2D
 * add     rsp, 8
 * call    loc_1406CAB36
 * add     rsp, 8
 * call    loc_1406CAB3F
 * add     rsp, 8
 * call    loc_1406CAB48
 * add     rsp, 8
 * call    loc_1406CAB51
 * add     rsp, 8
 * call    loc_1406CAB5A
 * add     rsp, 8
 * call    loc_1406CAB63
 * add     rsp, 8
 * call    loc_1406CAB6C
 * add     rsp, 8
 * call    loc_1406CAB75
 * add     rsp, 8
 * call    loc_1406CAB7E
 * add     rsp, 8
 * call    loc_1406CAB87
 * add     rsp, 8
 * call    loc_1406CAB90
 * add     rsp, 8
 * call    loc_1406CAB99
 * add     rsp, 8
 * call    loc_1406CABA2
 * add     rsp, 8
 * call    loc_1406CABAB
 * add     rsp, 8
 * call    loc_1406CABB4
 * add     rsp, 8
 * call    loc_1406CABBD
 * add     rsp, 8
 * call    loc_1406CABC6
 * add     rsp, 8
 * call    loc_1406CABCF
 * add     rsp, 8
 * call    loc_1406CABD8
 * add     rsp, 8
 * call    loc_1406CABE1
 * add     rsp, 8
 * call    loc_1406CABEA
 * add     rsp, 8
 * call    loc_1406CABF3
 * add     rsp, 8
 * call    loc_1406CABFC
 * add     rsp, 8
 * call    loc_1406CAC05
 * add     rsp, 8
 * call    loc_1406CAC0E
 * add     rsp, 8
 * call    loc_1406CAC17
 * add     rsp, 8
 * call    loc_1406CAC20
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CAC4D
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406CAC5D
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406CAC91
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406CAC91
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406CAC91
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1406CACA6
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
 * jz      short loc_1406CACEA
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406CACEA
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CACFF
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1406CACFF
 * stac
 * mov     r9, gs:8D88h
 * test    r9, r9
 * jz      loc_1406CB0C5
 * cmp     dword ptr [r9+44h], 1
 * jnz     loc_1406CB0C5
 * test    [rbp+0E8h+arg_8], 200h
 * jz      loc_1406CB0C5
 * mov     rax, cr8
 * mov     dword ptr [rbp+0E8h+NewIrql], eax
 * cmp     al, 2
 * jge     loc_1406CB0C5
 * mov     ecx, 2; NewIrql
 * call    KzRaiseIrql
 * sti
 * mov     r9, gs:8D88h
 * mov     rcx, [r9+48h]
 * mov     dword ptr [r9+44h], 0
 * call    KiEpfHandleNotification
 * cli
 * lea     rcx, [rbp+0E8h+var_168]
 * call    KiCheckForSListAddress
 * mov     ecx, dword ptr [rbp+0E8h+NewIrql]; NewIrql
 * call    KzLowerIrql
 * test    [rbp+0E8h+arg_0], 1
 * jz      loc_1406CB07A
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CAD8B
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406CADB8
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406CAD8B
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406CADCB
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp+0E8h+var_138]
 * jnz     short loc_1406CAD8B
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406CADDD
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406CADF3
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406CAE18
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406CAE18
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0E8h+var_13C]
 * cmp     [rbp+0E8h+var_68], 0
 * jz      short loc_1406CAE2B
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406CAE65
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406CAE65
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406CAE94
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406CAEAF
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406CAFF7
 * call    loc_1406CAFD3
 * add     rsp, 8
 * call    loc_1406CAFDC
 * add     rsp, 8
 * call    loc_1406CAEC5
 * add     rsp, 8
 * call    loc_1406CAECE
 * add     rsp, 8
 * call    loc_1406CAED7
 * add     rsp, 8
 * call    loc_1406CAEE0
 * add     rsp, 8
 * call    loc_1406CAEE9
 * add     rsp, 8
 * call    loc_1406CAEF2
 * add     rsp, 8
 * call    loc_1406CAEFB
 * add     rsp, 8
 * call    loc_1406CAF04
 * add     rsp, 8
 * call    loc_1406CAF0D
 * add     rsp, 8
 * call    loc_1406CAF16
 * add     rsp, 8
 * call    loc_1406CAF1F
 * add     rsp, 8
 * call    loc_1406CAF28
 * add     rsp, 8
 * call    loc_1406CAF31
 * add     rsp, 8
 * call    loc_1406CAF3A
 * add     rsp, 8
 * call    loc_1406CAF43
 * add     rsp, 8
 * call    loc_1406CAF4C
 * add     rsp, 8
 * call    loc_1406CAF55
 * add     rsp, 8
 * call    loc_1406CAF5E
 * add     rsp, 8
 * call    loc_1406CAF67
 * add     rsp, 8
 * call    loc_1406CAF70
 * add     rsp, 8
 * call    loc_1406CAF79
 * add     rsp, 8
 * call    loc_1406CAF82
 * add     rsp, 8
 * call    loc_1406CAF8B
 * add     rsp, 8
 * call    loc_1406CAF94
 * add     rsp, 8
 * call    loc_1406CAF9D
 * add     rsp, 8
 * call    loc_1406CAFA6
 * add     rsp, 8
 * call    loc_1406CAFAF
 * add     rsp, 8
 * call    loc_1406CAFB8
 * add     rsp, 8
 * call    loc_1406CAFC1
 * add     rsp, 8
 * call    loc_1406CAFCA
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CAFF7
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406CB010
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
 * jz      short loc_1406CB063
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406CB075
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
 * mov     r10, [rbp+0E8h]
 * mov     r9, gs:8D88h
 * movzx   r8, [rbp+0E8h+NewIrql]
 * mov     ecx, 7Fh
 * mov     edx, 20h ; ' '
 * call    KiBugCheckDispatch
 */

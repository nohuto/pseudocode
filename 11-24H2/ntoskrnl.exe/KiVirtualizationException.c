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
 * jnz     short loc_1406CCF35
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+0E8h+var_90], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406CCF1E
 * lfence
 * jmp     loc_1406CD1A6
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406CD1A6
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406CCF41
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406CCF71
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406CCF71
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
 * jz      short loc_1406CCFE2
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406CD00A
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406CD14D
 * call    loc_1406CD129
 * add     rsp, 8
 * call    loc_1406CD132
 * add     rsp, 8
 * call    loc_1406CD01B
 * add     rsp, 8
 * call    loc_1406CD024
 * add     rsp, 8
 * call    loc_1406CD02D
 * add     rsp, 8
 * call    loc_1406CD036
 * add     rsp, 8
 * call    loc_1406CD03F
 * add     rsp, 8
 * call    loc_1406CD048
 * add     rsp, 8
 * call    loc_1406CD051
 * add     rsp, 8
 * call    loc_1406CD05A
 * add     rsp, 8
 * call    loc_1406CD063
 * add     rsp, 8
 * call    loc_1406CD06C
 * add     rsp, 8
 * call    loc_1406CD075
 * add     rsp, 8
 * call    loc_1406CD07E
 * add     rsp, 8
 * call    loc_1406CD087
 * add     rsp, 8
 * call    loc_1406CD090
 * add     rsp, 8
 * call    loc_1406CD099
 * add     rsp, 8
 * call    loc_1406CD0A2
 * add     rsp, 8
 * call    loc_1406CD0AB
 * add     rsp, 8
 * call    loc_1406CD0B4
 * add     rsp, 8
 * call    loc_1406CD0BD
 * add     rsp, 8
 * call    loc_1406CD0C6
 * add     rsp, 8
 * call    loc_1406CD0CF
 * add     rsp, 8
 * call    loc_1406CD0D8
 * add     rsp, 8
 * call    loc_1406CD0E1
 * add     rsp, 8
 * call    loc_1406CD0EA
 * add     rsp, 8
 * call    loc_1406CD0F3
 * add     rsp, 8
 * call    loc_1406CD0FC
 * add     rsp, 8
 * call    loc_1406CD105
 * add     rsp, 8
 * call    loc_1406CD10E
 * add     rsp, 8
 * call    loc_1406CD117
 * add     rsp, 8
 * call    loc_1406CD120
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CD14D
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406CD15D
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406CD191
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406CD191
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406CD191
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     [rbp+0E8h+var_68], 0
 * jz      short loc_1406CD1A6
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
 * jz      short loc_1406CD1EA
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406CD1EA
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CD1FF
 * test    [rbp+0E8h+arg_0], 1
 * jz      short loc_1406CD1FF
 * stac
 * mov     r9, gs:8D88h
 * test    r9, r9
 * jz      loc_1406CD5C5
 * cmp     dword ptr [r9+44h], 1
 * jnz     loc_1406CD5C5
 * test    [rbp+0E8h+arg_8], 200h
 * jz      loc_1406CD5C5
 * mov     rax, cr8
 * mov     dword ptr [rbp+0E8h+NewIrql], eax
 * cmp     al, 2
 * jge     loc_1406CD5C5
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
 * jz      loc_1406CD57A
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CD28B
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406CD2B8
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406CD28B
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406CD2CB
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp+0E8h+var_138]
 * jnz     short loc_1406CD28B
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406CD2DD
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406CD2F3
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406CD318
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406CD318
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr [rbp+0E8h+var_13C]
 * cmp     [rbp+0E8h+var_68], 0
 * jz      short loc_1406CD32B
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406CD365
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406CD365
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406CD394
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406CD3AF
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406CD4F7
 * call    loc_1406CD4D3
 * add     rsp, 8
 * call    loc_1406CD4DC
 * add     rsp, 8
 * call    loc_1406CD3C5
 * add     rsp, 8
 * call    loc_1406CD3CE
 * add     rsp, 8
 * call    loc_1406CD3D7
 * add     rsp, 8
 * call    loc_1406CD3E0
 * add     rsp, 8
 * call    loc_1406CD3E9
 * add     rsp, 8
 * call    loc_1406CD3F2
 * add     rsp, 8
 * call    loc_1406CD3FB
 * add     rsp, 8
 * call    loc_1406CD404
 * add     rsp, 8
 * call    loc_1406CD40D
 * add     rsp, 8
 * call    loc_1406CD416
 * add     rsp, 8
 * call    loc_1406CD41F
 * add     rsp, 8
 * call    loc_1406CD428
 * add     rsp, 8
 * call    loc_1406CD431
 * add     rsp, 8
 * call    loc_1406CD43A
 * add     rsp, 8
 * call    loc_1406CD443
 * add     rsp, 8
 * call    loc_1406CD44C
 * add     rsp, 8
 * call    loc_1406CD455
 * add     rsp, 8
 * call    loc_1406CD45E
 * add     rsp, 8
 * call    loc_1406CD467
 * add     rsp, 8
 * call    loc_1406CD470
 * add     rsp, 8
 * call    loc_1406CD479
 * add     rsp, 8
 * call    loc_1406CD482
 * add     rsp, 8
 * call    loc_1406CD48B
 * add     rsp, 8
 * call    loc_1406CD494
 * add     rsp, 8
 * call    loc_1406CD49D
 * add     rsp, 8
 * call    loc_1406CD4A6
 * add     rsp, 8
 * call    loc_1406CD4AF
 * add     rsp, 8
 * call    loc_1406CD4B8
 * add     rsp, 8
 * call    loc_1406CD4C1
 * add     rsp, 8
 * call    loc_1406CD4CA
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CD4F7
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406CD510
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
 * jz      short loc_1406CD563
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406CD575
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

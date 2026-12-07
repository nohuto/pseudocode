/*
 * XREFs of KiInterruptDispatchNoEOI
 * Callers:
 *     KiInterruptDispatchNoEOI
 * Callees:
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiEndInterruptCycleAccumulation
 *     KiInitiateUserApc
 *     KiInterruptDispatchNoEOI
 *     KiInterruptSubDispatchNoLock
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiInterruptDispatchNoEOI
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rcx, gs:9158h
 * mov     rax, rcx
 * mov     edx, cs:KeIsrStackSize
 * sub     rax, rdx
 * mov     rdx, rsp
 * cmp     rax, rsp
 * ja      short loc_1406BC522
 * cmp     rsp, rcx
 * jb      short loc_1406BC52E
 * cmp     cs:KiBugCheckActive, 0
 * jnz     short loc_1406BC52E
 * mov     rsp, rcx
 * sub     rsp, 20h
 * mov     [rsp+20h+var_10], rdx
 * call    KiInterruptSubDispatchNoLock
 * mov     rsp, [rsp+20h+var_10]
 * mov     rcx, gs:20h
 * movzx   edx, byte ptr [rbp-57h]
 * call    KiEndInterruptCycleAccumulation
 * test    al, al
 * jz      short loc_1406BC55C
 * call    KiDpcInterruptBypass
 * movzx   ecx, byte ptr [rbp-57h]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406BC570
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406BC574
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D0h]
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406BC883
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406BC594
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406BC5C1
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406BC594
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406BC5D4
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp-50h]
 * jnz     short loc_1406BC594
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406BC5E6
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406BC5FC
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406BC621
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406BC621
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406BC634
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406BC66E
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406BC66E
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406BC69D
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406BC6B8
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406BC800
 * call    loc_1406BC7DC
 * add     rsp, 8
 * call    loc_1406BC7E5
 * add     rsp, 8
 * call    loc_1406BC6CE
 * add     rsp, 8
 * call    loc_1406BC6D7
 * add     rsp, 8
 * call    loc_1406BC6E0
 * add     rsp, 8
 * call    loc_1406BC6E9
 * add     rsp, 8
 * call    loc_1406BC6F2
 * add     rsp, 8
 * call    loc_1406BC6FB
 * add     rsp, 8
 * call    loc_1406BC704
 * add     rsp, 8
 * call    loc_1406BC70D
 * add     rsp, 8
 * call    loc_1406BC716
 * add     rsp, 8
 * call    loc_1406BC71F
 * add     rsp, 8
 * call    loc_1406BC728
 * add     rsp, 8
 * call    loc_1406BC731
 * add     rsp, 8
 * call    loc_1406BC73A
 * add     rsp, 8
 * call    loc_1406BC743
 * add     rsp, 8
 * call    loc_1406BC74C
 * add     rsp, 8
 * call    loc_1406BC755
 * add     rsp, 8
 * call    loc_1406BC75E
 * add     rsp, 8
 * call    loc_1406BC767
 * add     rsp, 8
 * call    loc_1406BC770
 * add     rsp, 8
 * call    loc_1406BC779
 * add     rsp, 8
 * call    loc_1406BC782
 * add     rsp, 8
 * call    loc_1406BC78B
 * add     rsp, 8
 * call    loc_1406BC794
 * add     rsp, 8
 * call    loc_1406BC79D
 * add     rsp, 8
 * call    loc_1406BC7A6
 * add     rsp, 8
 * call    loc_1406BC7AF
 * add     rsp, 8
 * call    loc_1406BC7B8
 * add     rsp, 8
 * call    loc_1406BC7C1
 * add     rsp, 8
 * call    loc_1406BC7CA
 * add     rsp, 8
 * call    loc_1406BC7D3
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BC800
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406BC819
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
 * jz      short loc_1406BC86C
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406BC87E
 * verw    [rsp-1C8h+arg_1E0]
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

/*
 * XREFs of KiHvInterruptDispatch
 * Callers:
 *     KiHvInterrupt
 *     KiHvInterruptDispatch
 * Callees:
 *     HalPerformEndOfInterrupt
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiEndInterruptCycleAccumulation
 *     KiHvInterruptDispatch
 *     KiHvInterruptSubDispatch
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiHvInterruptDispatch
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rcx, gs:9158h
 * mov     rax, rcx
 * mov     edx, cs:KeIsrStackSize
 * sub     rax, rdx
 * mov     rdx, rsp
 * cmp     rax, rsp
 * ja      short loc_1406BF642
 * cmp     rsp, rcx
 * jb      short loc_1406BF64E
 * cmp     cs:KiBugCheckActive, 0
 * jnz     short loc_1406BF64E
 * mov     rsp, rcx
 * sub     rsp, 20h
 * mov     [rsp+20h+var_10], rdx
 * call    KiHvInterruptSubDispatch
 * mov     rsp, [rsp+20h+var_10]
 * test    cs:HvlEnlightenments, 1000h
 * jz      short loc_1406BF675
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * cli
 * mov     rcx, gs:20h
 * movzx   edx, byte ptr [rbp-57h]
 * call    KiEndInterruptCycleAccumulation
 * test    al, al
 * jz      short loc_1406BF691
 * call    KiDpcInterruptBypass
 * movzx   ecx, byte ptr [rbp-57h]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406BF6A5
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406BF6A9
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D0h]
 * cli
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406BF9B9
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406BF6CA
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406BF6F7
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406BF6CA
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406BF70A
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp-50h]
 * jnz     short loc_1406BF6CA
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406BF71C
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406BF732
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406BF757
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406BF757
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406BF76A
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406BF7A4
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406BF7A4
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406BF7D3
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406BF7EE
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406BF936
 * call    loc_1406BF912
 * add     rsp, 8
 * call    loc_1406BF91B
 * add     rsp, 8
 * call    loc_1406BF804
 * add     rsp, 8
 * call    loc_1406BF80D
 * add     rsp, 8
 * call    loc_1406BF816
 * add     rsp, 8
 * call    loc_1406BF81F
 * add     rsp, 8
 * call    loc_1406BF828
 * add     rsp, 8
 * call    loc_1406BF831
 * add     rsp, 8
 * call    loc_1406BF83A
 * add     rsp, 8
 * call    loc_1406BF843
 * add     rsp, 8
 * call    loc_1406BF84C
 * add     rsp, 8
 * call    loc_1406BF855
 * add     rsp, 8
 * call    loc_1406BF85E
 * add     rsp, 8
 * call    loc_1406BF867
 * add     rsp, 8
 * call    loc_1406BF870
 * add     rsp, 8
 * call    loc_1406BF879
 * add     rsp, 8
 * call    loc_1406BF882
 * add     rsp, 8
 * call    loc_1406BF88B
 * add     rsp, 8
 * call    loc_1406BF894
 * add     rsp, 8
 * call    loc_1406BF89D
 * add     rsp, 8
 * call    loc_1406BF8A6
 * add     rsp, 8
 * call    loc_1406BF8AF
 * add     rsp, 8
 * call    loc_1406BF8B8
 * add     rsp, 8
 * call    loc_1406BF8C1
 * add     rsp, 8
 * call    loc_1406BF8CA
 * add     rsp, 8
 * call    loc_1406BF8D3
 * add     rsp, 8
 * call    loc_1406BF8DC
 * add     rsp, 8
 * call    loc_1406BF8E5
 * add     rsp, 8
 * call    loc_1406BF8EE
 * add     rsp, 8
 * call    loc_1406BF8F7
 * add     rsp, 8
 * call    loc_1406BF900
 * add     rsp, 8
 * call    loc_1406BF909
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BF936
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406BF94F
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
 * jz      short loc_1406BF9A2
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406BF9B4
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

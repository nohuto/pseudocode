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
 * ja      short loc_1406C1C12
 * cmp     rsp, rcx
 * jb      short loc_1406C1C1E
 * cmp     cs:KiBugCheckActive, 0
 * jnz     short loc_1406C1C1E
 * mov     rsp, rcx
 * sub     rsp, 20h
 * mov     [rsp+20h+var_10], rdx
 * call    KiHvInterruptSubDispatch
 * mov     rsp, [rsp+20h+var_10]
 * test    cs:HvlEnlightenments, 1000h
 * jz      short loc_1406C1C45
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * cli
 * mov     rcx, gs:20h
 * movzx   edx, byte ptr [rbp-57h]
 * call    KiEndInterruptCycleAccumulation
 * test    al, al
 * jz      short loc_1406C1C61
 * call    KiDpcInterruptBypass
 * movzx   ecx, byte ptr [rbp-57h]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406C1C75
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406C1C79
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D0h]
 * cli
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406C1F89
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C1C9A
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406C1CC7
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406C1C9A
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406C1CDA
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp-50h]
 * jnz     short loc_1406C1C9A
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406C1CEC
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406C1D02
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406C1D27
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406C1D27
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406C1D3A
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406C1D74
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406C1D74
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406C1DA3
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406C1DBE
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406C1F06
 * call    loc_1406C1EE2
 * add     rsp, 8
 * call    loc_1406C1EEB
 * add     rsp, 8
 * call    loc_1406C1DD4
 * add     rsp, 8
 * call    loc_1406C1DDD
 * add     rsp, 8
 * call    loc_1406C1DE6
 * add     rsp, 8
 * call    loc_1406C1DEF
 * add     rsp, 8
 * call    loc_1406C1DF8
 * add     rsp, 8
 * call    loc_1406C1E01
 * add     rsp, 8
 * call    loc_1406C1E0A
 * add     rsp, 8
 * call    loc_1406C1E13
 * add     rsp, 8
 * call    loc_1406C1E1C
 * add     rsp, 8
 * call    loc_1406C1E25
 * add     rsp, 8
 * call    loc_1406C1E2E
 * add     rsp, 8
 * call    loc_1406C1E37
 * add     rsp, 8
 * call    loc_1406C1E40
 * add     rsp, 8
 * call    loc_1406C1E49
 * add     rsp, 8
 * call    loc_1406C1E52
 * add     rsp, 8
 * call    loc_1406C1E5B
 * add     rsp, 8
 * call    loc_1406C1E64
 * add     rsp, 8
 * call    loc_1406C1E6D
 * add     rsp, 8
 * call    loc_1406C1E76
 * add     rsp, 8
 * call    loc_1406C1E7F
 * add     rsp, 8
 * call    loc_1406C1E88
 * add     rsp, 8
 * call    loc_1406C1E91
 * add     rsp, 8
 * call    loc_1406C1E9A
 * add     rsp, 8
 * call    loc_1406C1EA3
 * add     rsp, 8
 * call    loc_1406C1EAC
 * add     rsp, 8
 * call    loc_1406C1EB5
 * add     rsp, 8
 * call    loc_1406C1EBE
 * add     rsp, 8
 * call    loc_1406C1EC7
 * add     rsp, 8
 * call    loc_1406C1ED0
 * add     rsp, 8
 * call    loc_1406C1ED9
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C1F06
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406C1F1F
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
 * jz      short loc_1406C1F72
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406C1F84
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

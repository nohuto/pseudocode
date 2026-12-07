/*
 * XREFs of KiInterruptDispatch
 * Callers:
 *     KiInterruptDispatch
 * Callees:
 *     HalPerformEndOfInterrupt
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiEndInterruptCycleAccumulation
 *     KiInitiateUserApc
 *     KiInterruptDispatch
 *     KiInterruptSubDispatch
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiInterruptDispatch
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rcx, gs:9158h
 * mov     rax, rcx
 * mov     edx, cs:KeIsrStackSize
 * sub     rax, rdx
 * mov     rdx, rsp
 * cmp     rax, rsp
 * ja      short loc_1406BB982
 * cmp     rsp, rcx
 * jb      short loc_1406BB98E
 * cmp     cs:KiBugCheckActive, 0
 * jnz     short loc_1406BB98E
 * mov     rsp, rcx
 * sub     rsp, 20h
 * mov     [rsp+20h+var_10], rdx
 * call    KiInterruptSubDispatch
 * mov     rsp, [rsp+20h+var_10]
 * mov     rcx, rsi
 * call    HalPerformEndOfInterrupt
 * mov     rcx, gs:20h
 * movzx   edx, byte ptr [rbp-57h]
 * call    KiEndInterruptCycleAccumulation
 * test    al, al
 * jz      short loc_1406BB9C4
 * call    KiDpcInterruptBypass
 * movzx   ecx, byte ptr [rbp-57h]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406BB9D8
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406BB9DC
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D0h]
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406BBCEB
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406BB9FC
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406BBA29
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406BB9FC
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406BBA3C
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp-50h]
 * jnz     short loc_1406BB9FC
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406BBA4E
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406BBA64
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406BBA89
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406BBA89
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406BBA9C
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406BBAD6
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406BBAD6
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406BBB05
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406BBB20
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406BBC68
 * call    loc_1406BBC44
 * add     rsp, 8
 * call    loc_1406BBC4D
 * add     rsp, 8
 * call    loc_1406BBB36
 * add     rsp, 8
 * call    loc_1406BBB3F
 * add     rsp, 8
 * call    loc_1406BBB48
 * add     rsp, 8
 * call    loc_1406BBB51
 * add     rsp, 8
 * call    loc_1406BBB5A
 * add     rsp, 8
 * call    loc_1406BBB63
 * add     rsp, 8
 * call    loc_1406BBB6C
 * add     rsp, 8
 * call    loc_1406BBB75
 * add     rsp, 8
 * call    loc_1406BBB7E
 * add     rsp, 8
 * call    loc_1406BBB87
 * add     rsp, 8
 * call    loc_1406BBB90
 * add     rsp, 8
 * call    loc_1406BBB99
 * add     rsp, 8
 * call    loc_1406BBBA2
 * add     rsp, 8
 * call    loc_1406BBBAB
 * add     rsp, 8
 * call    loc_1406BBBB4
 * add     rsp, 8
 * call    loc_1406BBBBD
 * add     rsp, 8
 * call    loc_1406BBBC6
 * add     rsp, 8
 * call    loc_1406BBBCF
 * add     rsp, 8
 * call    loc_1406BBBD8
 * add     rsp, 8
 * call    loc_1406BBBE1
 * add     rsp, 8
 * call    loc_1406BBBEA
 * add     rsp, 8
 * call    loc_1406BBBF3
 * add     rsp, 8
 * call    loc_1406BBBFC
 * add     rsp, 8
 * call    loc_1406BBC05
 * add     rsp, 8
 * call    loc_1406BBC0E
 * add     rsp, 8
 * call    loc_1406BBC17
 * add     rsp, 8
 * call    loc_1406BBC20
 * add     rsp, 8
 * call    loc_1406BBC29
 * add     rsp, 8
 * call    loc_1406BBC32
 * add     rsp, 8
 * call    loc_1406BBC3B
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BBC68
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406BBC81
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
 * jz      short loc_1406BBCD4
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406BBCE6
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

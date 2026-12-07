/*
 * XREFs of KiVmbusInterruptDispatch
 * Callers:
 *     KiVmbusInterrupt0
 *     KiVmbusInterrupt1
 *     KiVmbusInterrupt2
 *     KiVmbusInterrupt3
 *     KiVmbusInterruptDispatch
 * Callees:
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiEndInterruptCycleAccumulation
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 *     KiVmbusInterruptDispatch
 *     KiVmbusInterruptSubDispatch
 *     KzSetIrqlUnsafe
 */

/*
 * Hex-Rays decompilation failed for KiVmbusInterruptDispatch
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * mov     rcx, gs:9158h
 * mov     rax, rcx
 * mov     edx, cs:KeIsrStackSize
 * sub     rax, rdx
 * mov     rdx, rsp
 * cmp     rax, rsp
 * ja      short loc_1406C2002
 * cmp     rsp, rcx
 * jb      short loc_1406C200E
 * cmp     cs:KiBugCheckActive, 0
 * jnz     short loc_1406C200E
 * mov     rsp, rcx
 * sub     rsp, 20h
 * mov     [rsp+20h+var_10], rdx
 * call    KiVmbusInterruptSubDispatch
 * mov     rsp, [rsp+20h+var_10]
 * cli
 * mov     rcx, gs:20h
 * movzx   edx, byte ptr [rbp-57h]
 * call    KiEndInterruptCycleAccumulation
 * test    al, al
 * jz      short loc_1406C203D
 * call    KiDpcInterruptBypass
 * movzx   ecx, byte ptr [rbp-57h]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406C2051
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406C2055
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D0h]
 * cli
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406C2365
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C2076
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406C20A3
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406C2076
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406C20B6
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp-50h]
 * jnz     short loc_1406C2076
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406C20C8
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406C20DE
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406C2103
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406C2103
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406C2116
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406C2150
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406C2150
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406C217F
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406C219A
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406C22E2
 * call    loc_1406C22BE
 * add     rsp, 8
 * call    loc_1406C22C7
 * add     rsp, 8
 * call    loc_1406C21B0
 * add     rsp, 8
 * call    loc_1406C21B9
 * add     rsp, 8
 * call    loc_1406C21C2
 * add     rsp, 8
 * call    loc_1406C21CB
 * add     rsp, 8
 * call    loc_1406C21D4
 * add     rsp, 8
 * call    loc_1406C21DD
 * add     rsp, 8
 * call    loc_1406C21E6
 * add     rsp, 8
 * call    loc_1406C21EF
 * add     rsp, 8
 * call    loc_1406C21F8
 * add     rsp, 8
 * call    loc_1406C2201
 * add     rsp, 8
 * call    loc_1406C220A
 * add     rsp, 8
 * call    loc_1406C2213
 * add     rsp, 8
 * call    loc_1406C221C
 * add     rsp, 8
 * call    loc_1406C2225
 * add     rsp, 8
 * call    loc_1406C222E
 * add     rsp, 8
 * call    loc_1406C2237
 * add     rsp, 8
 * call    loc_1406C2240
 * add     rsp, 8
 * call    loc_1406C2249
 * add     rsp, 8
 * call    loc_1406C2252
 * add     rsp, 8
 * call    loc_1406C225B
 * add     rsp, 8
 * call    loc_1406C2264
 * add     rsp, 8
 * call    loc_1406C226D
 * add     rsp, 8
 * call    loc_1406C2276
 * add     rsp, 8
 * call    loc_1406C227F
 * add     rsp, 8
 * call    loc_1406C2288
 * add     rsp, 8
 * call    loc_1406C2291
 * add     rsp, 8
 * call    loc_1406C229A
 * add     rsp, 8
 * call    loc_1406C22A3
 * add     rsp, 8
 * call    loc_1406C22AC
 * add     rsp, 8
 * call    loc_1406C22B5
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C22E2
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406C22FB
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
 * jz      short loc_1406C234E
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406C2360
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

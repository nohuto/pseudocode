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
 * ja      short loc_1406BEAF2
 * cmp     rsp, rcx
 * jb      short loc_1406BEAFE
 * cmp     cs:KiBugCheckActive, 0
 * jnz     short loc_1406BEAFE
 * mov     rsp, rcx
 * sub     rsp, 20h
 * mov     [rsp+20h+var_10], rdx
 * call    KiInterruptSubDispatchNoLock
 * mov     rsp, [rsp+20h+var_10]
 * mov     rcx, gs:20h
 * movzx   edx, byte ptr [rbp-57h]
 * call    KiEndInterruptCycleAccumulation
 * test    al, al
 * jz      short loc_1406BEB2C
 * call    KiDpcInterruptBypass
 * movzx   ecx, byte ptr [rbp-57h]
 * cmp     cs:KiIrqlFlags, 0
 * jz      short loc_1406BEB40
 * call    KzSetIrqlUnsafe
 * jmp     short loc_1406BEB44
 * mov     cr8, rcx
 * mov     rsi, [rbp+0D0h]
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406BEE53
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406BEB64
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406BEB91
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406BEB64
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406BEBA4
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp-50h]
 * jnz     short loc_1406BEB64
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406BEBB6
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406BEBCC
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406BEBF1
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406BEBF1
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406BEC04
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406BEC3E
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406BEC3E
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406BEC6D
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406BEC88
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406BEDD0
 * call    loc_1406BEDAC
 * add     rsp, 8
 * call    loc_1406BEDB5
 * add     rsp, 8
 * call    loc_1406BEC9E
 * add     rsp, 8
 * call    loc_1406BECA7
 * add     rsp, 8
 * call    loc_1406BECB0
 * add     rsp, 8
 * call    loc_1406BECB9
 * add     rsp, 8
 * call    loc_1406BECC2
 * add     rsp, 8
 * call    loc_1406BECCB
 * add     rsp, 8
 * call    loc_1406BECD4
 * add     rsp, 8
 * call    loc_1406BECDD
 * add     rsp, 8
 * call    loc_1406BECE6
 * add     rsp, 8
 * call    loc_1406BECEF
 * add     rsp, 8
 * call    loc_1406BECF8
 * add     rsp, 8
 * call    loc_1406BED01
 * add     rsp, 8
 * call    loc_1406BED0A
 * add     rsp, 8
 * call    loc_1406BED13
 * add     rsp, 8
 * call    loc_1406BED1C
 * add     rsp, 8
 * call    loc_1406BED25
 * add     rsp, 8
 * call    loc_1406BED2E
 * add     rsp, 8
 * call    loc_1406BED37
 * add     rsp, 8
 * call    loc_1406BED40
 * add     rsp, 8
 * call    loc_1406BED49
 * add     rsp, 8
 * call    loc_1406BED52
 * add     rsp, 8
 * call    loc_1406BED5B
 * add     rsp, 8
 * call    loc_1406BED64
 * add     rsp, 8
 * call    loc_1406BED6D
 * add     rsp, 8
 * call    loc_1406BED76
 * add     rsp, 8
 * call    loc_1406BED7F
 * add     rsp, 8
 * call    loc_1406BED88
 * add     rsp, 8
 * call    loc_1406BED91
 * add     rsp, 8
 * call    loc_1406BED9A
 * add     rsp, 8
 * call    loc_1406BEDA3
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BEDD0
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406BEDE9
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
 * jz      short loc_1406BEE3C
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406BEE4E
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

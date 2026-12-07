/*
 * XREFs of NtCallEnclave
 * Callers:
 *     NtCallEnclave
 * Callees:
 *     KiCopyCounters
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 *     NtCallEnclave
 *     PsCallEnclave
 */

/*
 * Hex-Rays decompilation failed for NtCallEnclave
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * sub     rsp, 28h
 * xor     eax, eax
 * xorps   xmm0, xmm0
 * mov     [rbp-48h], eax
 * mov     [rbp-40h], eax
 * mov     [rbp-38h], eax
 * mov     [rbp-30h], eax
 * mov     [rbp-28h], eax
 * mov     [rbp-20h], eax
 * movaps  xmmword ptr [rbp-10h], xmm0
 * movaps  xmmword ptr [rbp+0], xmm0
 * movaps  xmmword ptr [rbp+10h], xmm0
 * movaps  xmmword ptr [rbp+20h], xmm0
 * movaps  xmmword ptr [rbp+30h], xmm0
 * movaps  xmmword ptr [rbp+40h], xmm0
 * call    PsCallEnclave
 * mov     [rbp-50h], rax
 * mov     rbx, [rbp+0C0h]
 * mov     rdi, [rbp+0C8h]
 * mov     rsi, [rbp+0D0h]
 * cli
 * xor     ecx, ecx
 * rdsspq  rcx
 * test    rcx, rcx
 * jz      short loc_1406C2B18
 * mov     ecx, 1
 * incsspq rcx
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406C2E20
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406C2B31
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406C2B5E
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406C2B31
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406C2B71
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp-50h]
 * jnz     short loc_1406C2B31
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406C2B83
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406C2B99
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406C2BBE
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406C2BBE
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406C2BD1
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406C2C0B
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406C2C0B
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406C2C3A
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406C2C55
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406C2D9D
 * call    loc_1406C2D79
 * add     rsp, 8
 * call    loc_1406C2D82
 * add     rsp, 8
 * call    loc_1406C2C6B
 * add     rsp, 8
 * call    loc_1406C2C74
 * add     rsp, 8
 * call    loc_1406C2C7D
 * add     rsp, 8
 * call    loc_1406C2C86
 * add     rsp, 8
 * call    loc_1406C2C8F
 * add     rsp, 8
 * call    loc_1406C2C98
 * add     rsp, 8
 * call    loc_1406C2CA1
 * add     rsp, 8
 * call    loc_1406C2CAA
 * add     rsp, 8
 * call    loc_1406C2CB3
 * add     rsp, 8
 * call    loc_1406C2CBC
 * add     rsp, 8
 * call    loc_1406C2CC5
 * add     rsp, 8
 * call    loc_1406C2CCE
 * add     rsp, 8
 * call    loc_1406C2CD7
 * add     rsp, 8
 * call    loc_1406C2CE0
 * add     rsp, 8
 * call    loc_1406C2CE9
 * add     rsp, 8
 * call    loc_1406C2CF2
 * add     rsp, 8
 * call    loc_1406C2CFB
 * add     rsp, 8
 * call    loc_1406C2D04
 * add     rsp, 8
 * call    loc_1406C2D0D
 * add     rsp, 8
 * call    loc_1406C2D16
 * add     rsp, 8
 * call    loc_1406C2D1F
 * add     rsp, 8
 * call    loc_1406C2D28
 * add     rsp, 8
 * call    loc_1406C2D31
 * add     rsp, 8
 * call    loc_1406C2D3A
 * add     rsp, 8
 * call    loc_1406C2D43
 * add     rsp, 8
 * call    loc_1406C2D4C
 * add     rsp, 8
 * call    loc_1406C2D55
 * add     rsp, 8
 * call    loc_1406C2D5E
 * add     rsp, 8
 * call    loc_1406C2D67
 * add     rsp, 8
 * call    loc_1406C2D70
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C2D9D
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406C2DB6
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
 * jz      short loc_1406C2E09
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406C2E1B
 * verw    [rsp-1E8h+arg_200]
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

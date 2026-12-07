/*
 * XREFs of KiExceptionDispatch
 * Callers:
 *     KiAlignmentFault
 *     KiBoundFault
 *     KiBreakpointTrap
 *     KiControlProtectionFault
 *     KiDebugServiceTrap
 *     KiDivideErrorFault
 *     KiExceptionDispatch
 *     KiFloatingErrorFault
 *     KiGeneralProtectionFault
 *     KiInvalidOpcodeFault
 *     KiNpxNotAvailableFault
 *     KiOverflowTrap
 *     KiPageFault
 *     KiRaiseAssertion
 *     KiSegmentNotPresentFault
 *     KiStackFault
 *     KiSystemCall32
 *     KiSystemCall32Shadow
 *     KiSystemCall64
 *     KiXmmException
 *     KxDebugTrapOrFault
 * Callees:
 *     KiCopyCounters
 *     KiDispatchException
 *     KiExceptionDispatch
 *     KiExceptionDispatchOnExceptionStack
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 */

/*
 * Hex-Rays decompilation failed for KiExceptionDispatch
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * sub     rsp, 1D8h
 * lea     rax, [rsp+1D8h+var_D8]
 * movaps  [rsp+1D8h+var_1A8], xmm6
 * movaps  [rsp+1D8h+var_198], xmm7
 * movaps  [rsp+1D8h+var_188], xmm8
 * movaps  [rsp+1D8h+var_178], xmm9
 * movaps  [rsp+1D8h+var_168], xmm10
 * movaps  xmmword ptr [rax-80h], xmm11
 * movaps  xmmword ptr [rax-70h], xmm12
 * movaps  xmmword ptr [rax-60h], xmm13
 * movaps  xmmword ptr [rax-50h], xmm14
 * movaps  xmmword ptr [rax-40h], xmm15
 * mov     [rax], rbx
 * mov     [rax+8], rdi
 * mov     [rax+10h], rsi
 * mov     [rax+18h], r12
 * mov     [rax+20h], r13
 * mov     [rax+28h], r14
 * mov     [rax+30h], r15
 * lea     rax, [rsp+1D8h+ExceptionRecord]
 * mov     [rax], ecx
 * xor     ecx, ecx
 * mov     [rax+4], ecx
 * mov     [rax+8], rcx
 * mov     [rax+10h], r8
 * mov     [rax+18h], edx
 * mov     [rax+20h], r9
 * mov     [rax+28h], r10
 * mov     [rax+30h], r11
 * mov     r9b, [rbp+0F0h]
 * and     r9b, 1
 * mov     [rsp+1D8h+var_1B8], 1; char
 * lea     r8, [rbp-80h]
 * mov     rdx, rsp
 * mov     rcx, rax; ExceptionRecord
 * jnz     loc_1406CDB00
 * mov     r10, cr8
 * mov     r11, 2
 * test    dword ptr [rbp+0F8h], 200h
 * cmovz   r10, r11
 * cmp     r10, r11
 * jb      short loc_1406CDB00
 * cmp     byte ptr gs:88E6h, 0
 * jnz     short loc_1406CDB00
 * mov     r10, gs:88E8h
 * add     r10, 50h ; 'P'
 * cmp     rsp, r10
 * ja      short loc_1406CDAAF
 * mov     r11d, cs:KeExceptionStackSize
 * sub     r10, r11
 * cmp     rsp, r10
 * jnb     short loc_1406CDB00
 * mov     r10, gs:9158h
 * cmp     rsp, r10
 * ja      short loc_1406CDACC
 * mov     r11d, cs:KeIsrStackSize
 * sub     r10, r11
 * cmp     rsp, r10
 * jnb     short loc_1406CDB00
 * mov     r10, gs:8
 * mov     r10, [r10+24h]
 * cmp     rsp, r10
 * ja      short loc_1406CDAED
 * mov     r11d, cs:KeIstStackSize
 * sub     r10, r11
 * cmp     rsp, r10
 * jnb     short loc_1406CDB00
 * cmp     word ptr gs:8526h, 0
 * jnz     short loc_1406CDB00
 * call    KiExceptionDispatchOnExceptionStack
 * jmp     short loc_1406CDB05
 * call    KiDispatchException
 * lea     rcx, [rsp+1D8h+var_D8]
 * movaps  xmm6, [rsp+1D8h+var_1A8]
 * movaps  xmm7, [rsp+1D8h+var_198]
 * movaps  xmm8, [rsp+1D8h+var_188]
 * movaps  xmm9, [rsp+1D8h+var_178]
 * movaps  xmm10, [rsp+1D8h+var_168]
 * movaps  xmm11, xmmword ptr [rcx-80h]
 * movaps  xmm12, xmmword ptr [rcx-70h]
 * movaps  xmm13, xmmword ptr [rcx-60h]
 * movaps  xmm14, xmmword ptr [rcx-50h]
 * movaps  xmm15, xmmword ptr [rcx-40h]
 * mov     rbx, [rcx]
 * mov     rdi, [rcx+8]
 * mov     rsi, [rcx+10h]
 * mov     r12, [rcx+18h]
 * mov     r13, [rcx+20h]
 * mov     r14, [rcx+28h]
 * mov     r15, [rcx+30h]
 * cli
 * xor     ecx, ecx
 * rdsspq  rcx
 * test    rcx, rcx
 * jz      short loc_1406CDB74
 * mov     ecx, 1
 * incsspq rcx
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406CDE7C
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CDB8D
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406CDBBA
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406CDB8D
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406CDBCD
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp-50h]
 * jnz     short loc_1406CDB8D
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406CDBDF
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406CDBF5
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406CDC1A
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406CDC1A
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406CDC2D
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406CDC67
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406CDC67
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406CDC96
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406CDCB1
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406CDDF9
 * call    loc_1406CDDD5
 * add     rsp, 8
 * call    loc_1406CDDDE
 * add     rsp, 8
 * call    loc_1406CDCC7
 * add     rsp, 8
 * call    loc_1406CDCD0
 * add     rsp, 8
 * call    loc_1406CDCD9
 * add     rsp, 8
 * call    loc_1406CDCE2
 * add     rsp, 8
 * call    loc_1406CDCEB
 * add     rsp, 8
 * call    loc_1406CDCF4
 * add     rsp, 8
 * call    loc_1406CDCFD
 * add     rsp, 8
 * call    loc_1406CDD06
 * add     rsp, 8
 * call    loc_1406CDD0F
 * add     rsp, 8
 * call    loc_1406CDD18
 * add     rsp, 8
 * call    loc_1406CDD21
 * add     rsp, 8
 * call    loc_1406CDD2A
 * add     rsp, 8
 * call    loc_1406CDD33
 * add     rsp, 8
 * call    loc_1406CDD3C
 * add     rsp, 8
 * call    loc_1406CDD45
 * add     rsp, 8
 * call    loc_1406CDD4E
 * add     rsp, 8
 * call    loc_1406CDD57
 * add     rsp, 8
 * call    loc_1406CDD60
 * add     rsp, 8
 * call    loc_1406CDD69
 * add     rsp, 8
 * call    loc_1406CDD72
 * add     rsp, 8
 * call    loc_1406CDD7B
 * add     rsp, 8
 * call    loc_1406CDD84
 * add     rsp, 8
 * call    loc_1406CDD8D
 * add     rsp, 8
 * call    loc_1406CDD96
 * add     rsp, 8
 * call    loc_1406CDD9F
 * add     rsp, 8
 * call    loc_1406CDDA8
 * add     rsp, 8
 * call    loc_1406CDDB1
 * add     rsp, 8
 * call    loc_1406CDDBA
 * add     rsp, 8
 * call    loc_1406CDDC3
 * add     rsp, 8
 * call    loc_1406CDDCC
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CDDF9
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406CDE12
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
 * jz      short loc_1406CDE65
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406CDE77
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

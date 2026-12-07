/*
 * XREFs of KiFastFailDispatch
 * Callers:
 *     KiBoundFault
 *     KiControlProtectionFault
 *     KiFastFailDispatch
 *     KiRaiseSecurityCheckFailure
 * Callees:
 *     KiBugCheckDispatch
 *     KiCopyCounters
 *     KiDispatchException
 *     KiFastFailDispatch
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 */

/*
 * Hex-Rays decompilation failed for KiFastFailDispatch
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
 * mov     dword ptr [rax+4], 1
 * mov     [rax+8], rcx
 * mov     [rax+10h], r8
 * mov     [rax+18h], edx
 * mov     [rax+20h], r9
 * mov     [rax+28h], r10
 * mov     [rax+30h], r11
 * mov     r9b, [rbp+0F0h]
 * and     r9b, 1
 * cmp     r9b, 0
 * jnz     short loc_1406D04B2
 * mov     rdx, [rax+20h]
 * xor     r10, r10
 * mov     r9, rax
 * lea     r8, [rbp-80h]
 * mov     ecx, 139h
 * call    KiBugCheckDispatch
 * mov     [rsp+1D8h+var_1B8], 0; char
 * lea     r8, [rbp-80h]
 * mov     rdx, rsp
 * mov     rcx, rax; ExceptionRecord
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
 * jz      short loc_1406D0535
 * mov     ecx, 1
 * incsspq rcx
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406D083D
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406D054E
 * stac
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406D057B
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * jmp     short loc_1406D054E
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406D058E
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp-50h]
 * jnz     short loc_1406D054E
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406D05A0
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406D05B6
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406D05DB
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406D05DB
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * ldmxcsr dword ptr [rbp-54h]
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406D05EE
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406D0628
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406D0628
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406D0657
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406D0672
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406D07BA
 * call    loc_1406D0796
 * add     rsp, 8
 * call    loc_1406D079F
 * add     rsp, 8
 * call    loc_1406D0688
 * add     rsp, 8
 * call    loc_1406D0691
 * add     rsp, 8
 * call    loc_1406D069A
 * add     rsp, 8
 * call    loc_1406D06A3
 * add     rsp, 8
 * call    loc_1406D06AC
 * add     rsp, 8
 * call    loc_1406D06B5
 * add     rsp, 8
 * call    loc_1406D06BE
 * add     rsp, 8
 * call    loc_1406D06C7
 * add     rsp, 8
 * call    loc_1406D06D0
 * add     rsp, 8
 * call    loc_1406D06D9
 * add     rsp, 8
 * call    loc_1406D06E2
 * add     rsp, 8
 * call    loc_1406D06EB
 * add     rsp, 8
 * call    loc_1406D06F4
 * add     rsp, 8
 * call    loc_1406D06FD
 * add     rsp, 8
 * call    loc_1406D0706
 * add     rsp, 8
 * call    loc_1406D070F
 * add     rsp, 8
 * call    loc_1406D0718
 * add     rsp, 8
 * call    loc_1406D0721
 * add     rsp, 8
 * call    loc_1406D072A
 * add     rsp, 8
 * call    loc_1406D0733
 * add     rsp, 8
 * call    loc_1406D073C
 * add     rsp, 8
 * call    loc_1406D0745
 * add     rsp, 8
 * call    loc_1406D074E
 * add     rsp, 8
 * call    loc_1406D0757
 * add     rsp, 8
 * call    loc_1406D0760
 * add     rsp, 8
 * call    loc_1406D0769
 * add     rsp, 8
 * call    loc_1406D0772
 * add     rsp, 8
 * call    loc_1406D077B
 * add     rsp, 8
 * call    loc_1406D0784
 * add     rsp, 8
 * call    loc_1406D078D
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406D07BA
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406D07D3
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
 * jz      short loc_1406D0826
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406D0838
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

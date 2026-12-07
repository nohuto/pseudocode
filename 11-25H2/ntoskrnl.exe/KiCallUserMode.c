/*
 * XREFs of KiCallUserMode
 * Callers:
 *     KeUserModeCallback
 *     KiCallUserMode
 * Callees:
 *     KiCallUserMode
 *     KiKernelSysretExit
 *     KiRestoreDebugRegisterState
 *     KiSynchronizeUserIsolationDomainEntry
 */

/*
 * Hex-Rays decompilation failed for KiCallUserMode
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * sub     rsp, 138h
 * lea     rax, [rsp+138h+var_38]
 * movaps  [rsp+138h+var_108], xmm6
 * movaps  [rsp+138h+var_F8], xmm7
 * movaps  [rsp+138h+var_E8], xmm8
 * movaps  [rsp+138h+var_D8], xmm9
 * movaps  [rsp+138h+var_C8], xmm10
 * movaps  xmmword ptr [rax-80h], xmm11
 * movaps  xmmword ptr [rax-70h], xmm12
 * movaps  xmmword ptr [rax-60h], xmm13
 * movaps  xmmword ptr [rax-50h], xmm14
 * movaps  xmmword ptr [rax-40h], xmm15
 * mov     [rax-8], rbp
 * mov     rbp, rsp
 * mov     [rax], rbx
 * mov     [rax+8], rdi
 * mov     [rax+10h], rsi
 * mov     [rax+18h], r12
 * mov     [rax+20h], r13
 * mov     [rax+28h], r14
 * mov     [rax+30h], r15
 * xor     r10, r10
 * xor     r12, r12
 * xor     r13, r13
 * xor     r14, r14
 * xor     r15, r15
 * pxor    xmm6, xmm6
 * pxor    xmm7, xmm7
 * pxor    xmm8, xmm8
 * pxor    xmm9, xmm9
 * pxor    xmm10, xmm10
 * pxor    xmm11, xmm11
 * pxor    xmm12, xmm12
 * pxor    xmm13, xmm13
 * pxor    xmm14, xmm14
 * pxor    xmm15, xmm15
 * mov     [rbp+0D8h], rcx
 * mov     [rbp+0E0h], rdx
 * mov     rbx, gs:188h
 * mov     [r8+20h], rsp
 * mov     rsi, [rbx+90h]
 * mov     [rbp+0D0h], rsi
 * cli
 * mov     [rbx+28h], r8
 * mov     [rbx+38h], r9
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406BA07F
 * mov     rdi, gs:8
 * mov     [rdi+4], r8
 * jmp     short loc_1406BA088
 * mov     gs:0B008h, r8
 * mov     ecx, cs:KeKernelStackSize
 * sub     r9, rcx
 * mov     gs:1A8h, r8
 * mov     [rbx+30h], r9
 * mov     rcx, [rsp+138h+arg_20]
 * test    rcx, rcx
 * jz      short loc_1406BA0F5
 * mov     [rbx+418h], rcx
 * sub     rcx, 3000h
 * mov     [rbx+420h], rcx
 * or      qword ptr [rbx+420h], 2
 * mov     rcx, [rsp+138h+arg_28]
 * mov     [rbx+410h], rcx
 * mov     gs:9D28h, rcx
 * rdsspq  rdx
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * sub     rdx, 8
 * mov     [r8+40h], rdx
 * lea     rsp, [r8-190h]
 * mov     rdi, rsp
 * mov     ecx, 32h ; '2'
 * rep movsq
 * xor     edi, edi
 * test    byte ptr [rbx+0C2h], 3
 * jnz     loc_1406BA3EC
 * test    dword ptr [rbx], 8010000h
 * jnz     loc_1406BA3EC
 * test    byte ptr gs:860h, 2
 * jnz     loc_1406BA3EC
 * test    byte ptr [rbx+3], 80h
 * jz      short loc_1406BA144
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * jnz     loc_1406BA3EC
 * lea     rbp, [rsi-110h]
 * ldmxcsr dword ptr [rbp-54h]
 * xor     esi, esi
 * test    byte ptr [rbx+3], 3
 * jnz     loc_1406BA3C1
 * mov     r9, cs:qword_140FC84A0
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406BA19C
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406BA19C
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406BA1CB
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406BA1E6
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406BA32E
 * call    loc_1406BA30A
 * add     rsp, 8
 * call    loc_1406BA313
 * add     rsp, 8
 * call    loc_1406BA1FC
 * add     rsp, 8
 * call    loc_1406BA205
 * add     rsp, 8
 * call    loc_1406BA20E
 * add     rsp, 8
 * call    loc_1406BA217
 * add     rsp, 8
 * call    loc_1406BA220
 * add     rsp, 8
 * call    loc_1406BA229
 * add     rsp, 8
 * call    loc_1406BA232
 * add     rsp, 8
 * call    loc_1406BA23B
 * add     rsp, 8
 * call    loc_1406BA244
 * add     rsp, 8
 * call    loc_1406BA24D
 * add     rsp, 8
 * call    loc_1406BA256
 * add     rsp, 8
 * call    loc_1406BA25F
 * add     rsp, 8
 * call    loc_1406BA268
 * add     rsp, 8
 * call    loc_1406BA271
 * add     rsp, 8
 * call    loc_1406BA27A
 * add     rsp, 8
 * call    loc_1406BA283
 * add     rsp, 8
 * call    loc_1406BA28C
 * add     rsp, 8
 * call    loc_1406BA295
 * add     rsp, 8
 * call    loc_1406BA29E
 * add     rsp, 8
 * call    loc_1406BA2A7
 * add     rsp, 8
 * call    loc_1406BA2B0
 * add     rsp, 8
 * call    loc_1406BA2B9
 * add     rsp, 8
 * call    loc_1406BA2C2
 * add     rsp, 8
 * call    loc_1406BA2CB
 * add     rsp, 8
 * call    loc_1406BA2D4
 * add     rsp, 8
 * call    loc_1406BA2DD
 * add     rsp, 8
 * call    loc_1406BA2E6
 * add     rsp, 8
 * call    loc_1406BA2EF
 * add     rsp, 8
 * call    loc_1406BA2F8
 * add     rsp, 8
 * call    loc_1406BA301
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406BA32E
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406BA347
 * xor     eax, eax
 * xor     edx, edx
 * mov     ecx, 1
 * div     rcx
 * mov     rcx, r9
 * xor     eax, eax
 * xor     edx, edx
 * mov     r8, [rbp+100h]
 * mov     r9, [rbp+0D8h]
 * pxor    xmm0, xmm0
 * pxor    xmm1, xmm1
 * pxor    xmm2, xmm2
 * pxor    xmm3, xmm3
 * pxor    xmm4, xmm4
 * pxor    xmm5, xmm5
 * mov     r11, [rbp+0F8h]
 * xor     ebx, ebx
 * test    cs:KiKvaShadow, 1
 * jnz     KiKernelSysretExit
 * mov     rbp, r9
 * mov     rsp, r8
 * xor     r9, r9
 * rdsspq  r9
 * test    r9, r9
 * jz      short loc_1406BA3A5
 * clrssbsy qword ptr [r9]
 * xor     r9, r9
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406BA3BB
 * verw    word ptr gs:0B02Ah
 * swapgs
 * sysret
 * call    KiRestoreDebugRegisterState
 * mov     r10, cs:qword_140FC84A0
 * mov     r9, [rbx+0B8h]
 * mov     r9, [r9+168h]
 * or      r9, r9
 * jnz     loc_1406BA162
 * xchg    r9, r10
 * jmp     loc_1406BA162
 * lea     rbp, [rsp+138h+var_B8]
 * mov     word ptr [rbp+0F0h], 33h ; '3'
 * mov     rax, cs:qword_140FC84A0
 * mov     [rbp+0E8h], rax
 * lea     rcx, KiSystemServiceExit
 * jmp     rcx
 * retn
 */

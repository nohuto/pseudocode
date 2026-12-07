/*
 * XREFs of KiSystemCall32
 * Callers:
 *     KiSystemCall32
 * Callees:
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainExit
 *     KiSystemCall32
 */

/*
 * Hex-Rays decompilation failed for KiSystemCall32
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * swapgs
 * mov     gs:10h, rsp
 * mov     rsp, gs:1A8h
 * push    2Bh ; '+'
 * push    qword ptr gs:10h
 * push    r11
 * push    23h ; '#'
 * push    rcx
 * cmp     qword ptr gs:9D28h, 0
 * jz      short loc_1406CC5F4
 * setssbsy
 * swapgs
 * lfence
 * sub     rsp, 8
 * push    rbp
 * sub     rsp, 158h
 * lea     rbp, [rsp+190h+var_110]
 * mov     byte ptr [rbp-55h], 1
 * mov     [rbp-50h], rax
 * mov     [rbp-48h], rcx
 * mov     [rbp-40h], rdx
 * mov     [rbp-38h], r8
 * mov     [rbp-30h], r9
 * mov     [rbp-28h], r10
 * mov     [rbp-20h], r11
 * test    byte ptr [rbp+0F0h], 1
 * jnz     short loc_1406CC66F
 * xor     edx, edx
 * rdsspq  rdx
 * mov     [rbp+58h], rdx
 * lfence
 * test    byte ptr gs:858h, 1
 * jnz     short loc_1406CC658
 * lfence
 * jmp     loc_1406CC8E0
 * movzx   eax, word ptr gs:866h
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * jmp     loc_1406CC8E0
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406CC67B
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406CC6AB
 * rdsspq  rdx
 * mov     r10, gs:9D20h
 * add     r10, 8
 * cmp     rdx, r10
 * jnz     short loc_1406CC6AB
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     r10, gs:188h
 * mov     rcx, gs:188h
 * mov     rcx, [rcx+220h]
 * mov     rcx, [rcx+760h]
 * mov     gs:850h, rcx
 * mov     cx, gs:862h
 * mov     gs:864h, cx
 * mov     cl, gs:858h
 * mov     gs:85Ah, cl
 * movzx   eax, word ptr gs:868h
 * cmp     gs:866h, ax
 * jz      short loc_1406CC71C
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406CC744
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406CC887
 * call    loc_1406CC863
 * add     rsp, 8
 * call    loc_1406CC86C
 * add     rsp, 8
 * call    loc_1406CC755
 * add     rsp, 8
 * call    loc_1406CC75E
 * add     rsp, 8
 * call    loc_1406CC767
 * add     rsp, 8
 * call    loc_1406CC770
 * add     rsp, 8
 * call    loc_1406CC779
 * add     rsp, 8
 * call    loc_1406CC782
 * add     rsp, 8
 * call    loc_1406CC78B
 * add     rsp, 8
 * call    loc_1406CC794
 * add     rsp, 8
 * call    loc_1406CC79D
 * add     rsp, 8
 * call    loc_1406CC7A6
 * add     rsp, 8
 * call    loc_1406CC7AF
 * add     rsp, 8
 * call    loc_1406CC7B8
 * add     rsp, 8
 * call    loc_1406CC7C1
 * add     rsp, 8
 * call    loc_1406CC7CA
 * add     rsp, 8
 * call    loc_1406CC7D3
 * add     rsp, 8
 * call    loc_1406CC7DC
 * add     rsp, 8
 * call    loc_1406CC7E5
 * add     rsp, 8
 * call    loc_1406CC7EE
 * add     rsp, 8
 * call    loc_1406CC7F7
 * add     rsp, 8
 * call    loc_1406CC800
 * add     rsp, 8
 * call    loc_1406CC809
 * add     rsp, 8
 * call    loc_1406CC812
 * add     rsp, 8
 * call    loc_1406CC81B
 * add     rsp, 8
 * call    loc_1406CC824
 * add     rsp, 8
 * call    loc_1406CC82D
 * add     rsp, 8
 * call    loc_1406CC836
 * add     rsp, 8
 * call    loc_1406CC83F
 * add     rsp, 8
 * call    loc_1406CC848
 * add     rsp, 8
 * call    loc_1406CC851
 * add     rsp, 8
 * call    loc_1406CC85A
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CC887
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406CC897
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406CC8CB
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406CC8CB
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406CC8CB
 * mov     ecx, 6A7h
 * wrmsr
 * test    byte ptr [r10+3], 3
 * mov     word ptr [rbp+80h], 0
 * jz      short loc_1406CC8E0
 * call    KiSaveDebugRegisterState
 * cld
 * stmxcsr dword ptr [rbp-54h]
 * ldmxcsr dword ptr gs:180h
 * movaps  xmmword ptr [rbp-10h], xmm0
 * movaps  xmmword ptr [rbp+0], xmm1
 * movaps  xmmword ptr [rbp+10h], xmm2
 * movaps  xmmword ptr [rbp+20h], xmm3
 * movaps  xmmword ptr [rbp+30h], xmm4
 * movaps  xmmword ptr [rbp+40h], xmm5
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_1406CC924
 * mov     r10, gs:188h
 * test    byte ptr [r10+3], 80h
 * jz      short loc_1406CC924
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CC939
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_1406CC939
 * stac
 * sub     qword ptr [rbp+0E8h], 2
 * and     dword ptr [rbp+0ECh], 0
 * sti
 * mov     ecx, 0C000001Dh
 * xor     edx, edx
 * mov     r8, [rbp+0E8h]
 * call    KiExceptionDispatch
 * nop
 * retn
 */

/*
 * XREFs of KiSystemCall64Shadow
 * Callers:
 *     KiSystemCall64Shadow
 * Callees:
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSystemCall64Shadow
 */

/*
 * Hex-Rays decompilation failed for KiSystemCall64Shadow
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * swapgs
 * mov     gs:0B010h, rsp
 * mov     rsp, gs:0B000h
 * bt      dword ptr gs:0B018h, 1
 * jb      short loc_140BD2224
 * mov     cr3, rsp
 * mov     rsp, gs:0B008h
 * push    2Bh ; '+'
 * push    qword ptr gs:0B010h
 * push    r11
 * push    33h ; '3'
 * push    rcx
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_140BD2256
 * setssbsy
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     rcx, r10
 * sub     rsp, 8
 * push    rbp
 * sub     rsp, 158h
 * lea     rbp, [rsp+190h+var_110]
 * mov     [rbp+0C0h], rbx
 * mov     [rbp+0C8h], rdi
 * mov     [rbp+0D0h], rsi
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_140BD2297
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_140BD2297
 * stac
 * mov     [rbp-50h], rax
 * mov     [rbp-48h], rcx
 * mov     [rbp-40h], rdx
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
 * jz      short loc_140BD230B
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_140BD2333
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_140BD2476
 * call    loc_140BD2452
 * add     rsp, 8
 * call    loc_140BD245B
 * add     rsp, 8
 * call    loc_140BD2344
 * add     rsp, 8
 * call    loc_140BD234D
 * add     rsp, 8
 * call    loc_140BD2356
 * add     rsp, 8
 * call    loc_140BD235F
 * add     rsp, 8
 * call    loc_140BD2368
 * add     rsp, 8
 * call    loc_140BD2371
 * add     rsp, 8
 * call    loc_140BD237A
 * add     rsp, 8
 * call    loc_140BD2383
 * add     rsp, 8
 * call    loc_140BD238C
 * add     rsp, 8
 * call    loc_140BD2395
 * add     rsp, 8
 * call    loc_140BD239E
 * add     rsp, 8
 * call    loc_140BD23A7
 * add     rsp, 8
 * call    loc_140BD23B0
 * add     rsp, 8
 * call    loc_140BD23B9
 * add     rsp, 8
 * call    loc_140BD23C2
 * add     rsp, 8
 * call    loc_140BD23CB
 * add     rsp, 8
 * call    loc_140BD23D4
 * add     rsp, 8
 * call    loc_140BD23DD
 * add     rsp, 8
 * call    loc_140BD23E6
 * add     rsp, 8
 * call    loc_140BD23EF
 * add     rsp, 8
 * call    loc_140BD23F8
 * add     rsp, 8
 * call    loc_140BD2401
 * add     rsp, 8
 * call    loc_140BD240A
 * add     rsp, 8
 * call    loc_140BD2413
 * add     rsp, 8
 * call    loc_140BD241C
 * add     rsp, 8
 * call    loc_140BD2425
 * add     rsp, 8
 * call    loc_140BD242E
 * add     rsp, 8
 * call    loc_140BD2437
 * add     rsp, 8
 * call    loc_140BD2440
 * add     rsp, 8
 * call    loc_140BD2449
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_140BD2476
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_140BD2486
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * jmp     KiSystemServiceUser
 * retn
 */

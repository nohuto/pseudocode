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
 * jb      short loc_140BD6224
 * mov     cr3, rsp
 * mov     rsp, gs:0B008h
 * push    2Bh ; '+'
 * push    qword ptr gs:0B010h
 * push    r11
 * push    33h ; '3'
 * push    rcx
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_140BD6256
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
 * jz      short loc_140BD6297
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_140BD6297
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
 * jz      short loc_140BD630B
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_140BD6333
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_140BD6476
 * call    loc_140BD6452
 * add     rsp, 8
 * call    loc_140BD645B
 * add     rsp, 8
 * call    loc_140BD6344
 * add     rsp, 8
 * call    loc_140BD634D
 * add     rsp, 8
 * call    loc_140BD6356
 * add     rsp, 8
 * call    loc_140BD635F
 * add     rsp, 8
 * call    loc_140BD6368
 * add     rsp, 8
 * call    loc_140BD6371
 * add     rsp, 8
 * call    loc_140BD637A
 * add     rsp, 8
 * call    loc_140BD6383
 * add     rsp, 8
 * call    loc_140BD638C
 * add     rsp, 8
 * call    loc_140BD6395
 * add     rsp, 8
 * call    loc_140BD639E
 * add     rsp, 8
 * call    loc_140BD63A7
 * add     rsp, 8
 * call    loc_140BD63B0
 * add     rsp, 8
 * call    loc_140BD63B9
 * add     rsp, 8
 * call    loc_140BD63C2
 * add     rsp, 8
 * call    loc_140BD63CB
 * add     rsp, 8
 * call    loc_140BD63D4
 * add     rsp, 8
 * call    loc_140BD63DD
 * add     rsp, 8
 * call    loc_140BD63E6
 * add     rsp, 8
 * call    loc_140BD63EF
 * add     rsp, 8
 * call    loc_140BD63F8
 * add     rsp, 8
 * call    loc_140BD6401
 * add     rsp, 8
 * call    loc_140BD640A
 * add     rsp, 8
 * call    loc_140BD6413
 * add     rsp, 8
 * call    loc_140BD641C
 * add     rsp, 8
 * call    loc_140BD6425
 * add     rsp, 8
 * call    loc_140BD642E
 * add     rsp, 8
 * call    loc_140BD6437
 * add     rsp, 8
 * call    loc_140BD6440
 * add     rsp, 8
 * call    loc_140BD6449
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_140BD6476
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_140BD6486
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * jmp     KiSystemServiceUser
 * retn
 */

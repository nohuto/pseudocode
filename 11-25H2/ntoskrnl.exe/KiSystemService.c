/*
 * XREFs of KiSystemService
 * Callers:
 *     KiSystemService
 *     KiSystemServiceShadow
 * Callees:
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiSystemService
 */

/*
 * Hex-Rays decompilation failed for KiSystemService
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * cmp     [rsp+arg_0], 23h ; '#'
 * jz      KiSystemService32User
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406CC318
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406CC331
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     rcx, r10
 * sub     rsp, 8
 * push    rbp
 * sub     rsp, 158h
 * lea     rbp, [rsp+168h+var_E8]
 * mov     [rbp+0C0h], rbx
 * mov     [rbp+0C8h], rdi
 * mov     [rbp+0D0h], rsi
 * cld
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CC373
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_1406CC373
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
 * jz      short loc_1406CC3E7
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406CC40F
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406CC552
 * call    loc_1406CC52E
 * add     rsp, 8
 * call    loc_1406CC537
 * add     rsp, 8
 * call    loc_1406CC420
 * add     rsp, 8
 * call    loc_1406CC429
 * add     rsp, 8
 * call    loc_1406CC432
 * add     rsp, 8
 * call    loc_1406CC43B
 * add     rsp, 8
 * call    loc_1406CC444
 * add     rsp, 8
 * call    loc_1406CC44D
 * add     rsp, 8
 * call    loc_1406CC456
 * add     rsp, 8
 * call    loc_1406CC45F
 * add     rsp, 8
 * call    loc_1406CC468
 * add     rsp, 8
 * call    loc_1406CC471
 * add     rsp, 8
 * call    loc_1406CC47A
 * add     rsp, 8
 * call    loc_1406CC483
 * add     rsp, 8
 * call    loc_1406CC48C
 * add     rsp, 8
 * call    loc_1406CC495
 * add     rsp, 8
 * call    loc_1406CC49E
 * add     rsp, 8
 * call    loc_1406CC4A7
 * add     rsp, 8
 * call    loc_1406CC4B0
 * add     rsp, 8
 * call    loc_1406CC4B9
 * add     rsp, 8
 * call    loc_1406CC4C2
 * add     rsp, 8
 * call    loc_1406CC4CB
 * add     rsp, 8
 * call    loc_1406CC4D4
 * add     rsp, 8
 * call    loc_1406CC4DD
 * add     rsp, 8
 * call    loc_1406CC4E6
 * add     rsp, 8
 * call    loc_1406CC4EF
 * add     rsp, 8
 * call    loc_1406CC4F8
 * add     rsp, 8
 * call    loc_1406CC501
 * add     rsp, 8
 * call    loc_1406CC50A
 * add     rsp, 8
 * call    loc_1406CC513
 * add     rsp, 8
 * call    loc_1406CC51C
 * add     rsp, 8
 * call    loc_1406CC525
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CC552
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406CC562
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406CC596
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406CC596
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406CC596
 * mov     ecx, 6A7h
 * wrmsr
 * jmp     KiSystemServiceUser
 * retn
 */

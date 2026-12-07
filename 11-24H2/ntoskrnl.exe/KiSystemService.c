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
 * jnz     short loc_1406CE818
 * swapgs
 * lfence
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406CE831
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
 * jz      short loc_1406CE873
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_1406CE873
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
 * jz      short loc_1406CE8E7
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406CE90F
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406CEA52
 * call    loc_1406CEA2E
 * add     rsp, 8
 * call    loc_1406CEA37
 * add     rsp, 8
 * call    loc_1406CE920
 * add     rsp, 8
 * call    loc_1406CE929
 * add     rsp, 8
 * call    loc_1406CE932
 * add     rsp, 8
 * call    loc_1406CE93B
 * add     rsp, 8
 * call    loc_1406CE944
 * add     rsp, 8
 * call    loc_1406CE94D
 * add     rsp, 8
 * call    loc_1406CE956
 * add     rsp, 8
 * call    loc_1406CE95F
 * add     rsp, 8
 * call    loc_1406CE968
 * add     rsp, 8
 * call    loc_1406CE971
 * add     rsp, 8
 * call    loc_1406CE97A
 * add     rsp, 8
 * call    loc_1406CE983
 * add     rsp, 8
 * call    loc_1406CE98C
 * add     rsp, 8
 * call    loc_1406CE995
 * add     rsp, 8
 * call    loc_1406CE99E
 * add     rsp, 8
 * call    loc_1406CE9A7
 * add     rsp, 8
 * call    loc_1406CE9B0
 * add     rsp, 8
 * call    loc_1406CE9B9
 * add     rsp, 8
 * call    loc_1406CE9C2
 * add     rsp, 8
 * call    loc_1406CE9CB
 * add     rsp, 8
 * call    loc_1406CE9D4
 * add     rsp, 8
 * call    loc_1406CE9DD
 * add     rsp, 8
 * call    loc_1406CE9E6
 * add     rsp, 8
 * call    loc_1406CE9EF
 * add     rsp, 8
 * call    loc_1406CE9F8
 * add     rsp, 8
 * call    loc_1406CEA01
 * add     rsp, 8
 * call    loc_1406CEA0A
 * add     rsp, 8
 * call    loc_1406CEA13
 * add     rsp, 8
 * call    loc_1406CEA1C
 * add     rsp, 8
 * call    loc_1406CEA25
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CEA52
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406CEA62
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short loc_1406CEA96
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short loc_1406CEA96
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short loc_1406CEA96
 * mov     ecx, 6A7h
 * wrmsr
 * jmp     KiSystemServiceUser
 * retn
 */

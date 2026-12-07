/*
 * XREFs of __guard_retpoline_exit
 * Callers:
 *     __guard_retpoline_exit
 *     __guard_retpoline_exit_indirect_rax
 *     __guard_retpoline_import_r10
 *     KeExitRetpoline
 * Callees:
 *     __guard_retpoline_exit
 */

/*
 * Hex-Rays decompilation failed for __guard_retpoline_exit
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * pushfq
 * sub     rsp, 18h
 * mov     [rsp+20h+var_20], rax
 * mov     [rsp+20h+var_18], rcx
 * mov     [rsp+20h+var_10], rdx
 * cli
 * movzx   eax, word ptr gs:864h
 * cmp     gs:866h, ax
 * jz      short loc_140BD75BB
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:85Ah
 * test    edx, 10h
 * jz      short loc_140BD75E3
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:85Ah
 * test    edx, 40h
 * jz      loc_140BD7726
 * call    loc_140BD7702
 * add     rsp, 8
 * call    loc_140BD770B
 * add     rsp, 8
 * call    loc_140BD75F4
 * add     rsp, 8
 * call    loc_140BD75FD
 * add     rsp, 8
 * call    loc_140BD7606
 * add     rsp, 8
 * call    loc_140BD760F
 * add     rsp, 8
 * call    loc_140BD7618
 * add     rsp, 8
 * call    loc_140BD7621
 * add     rsp, 8
 * call    loc_140BD762A
 * add     rsp, 8
 * call    loc_140BD7633
 * add     rsp, 8
 * call    loc_140BD763C
 * add     rsp, 8
 * call    loc_140BD7645
 * add     rsp, 8
 * call    loc_140BD764E
 * add     rsp, 8
 * call    loc_140BD7657
 * add     rsp, 8
 * call    loc_140BD7660
 * add     rsp, 8
 * call    loc_140BD7669
 * add     rsp, 8
 * call    loc_140BD7672
 * add     rsp, 8
 * call    loc_140BD767B
 * add     rsp, 8
 * call    loc_140BD7684
 * add     rsp, 8
 * call    loc_140BD768D
 * add     rsp, 8
 * call    loc_140BD7696
 * add     rsp, 8
 * call    loc_140BD769F
 * add     rsp, 8
 * call    loc_140BD76A8
 * add     rsp, 8
 * call    loc_140BD76B1
 * add     rsp, 8
 * call    loc_140BD76BA
 * add     rsp, 8
 * call    loc_140BD76C3
 * add     rsp, 8
 * call    loc_140BD76CC
 * add     rsp, 8
 * call    loc_140BD76D5
 * add     rsp, 8
 * call    loc_140BD76DE
 * add     rsp, 8
 * call    loc_140BD76E7
 * add     rsp, 8
 * call    loc_140BD76F0
 * add     rsp, 8
 * call    loc_140BD76F9
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_140BD7726
 * mov     al, 20h ; ' '
 * incsspq rax
 * lfence
 * or      byte ptr gs:85Eh, 2
 * bt      [rsp-0E0h+arg_F0], 9
 * jnb     short loc_140BD773C
 * sti
 * mov     rax, [rsp-0E0h+arg_D8]
 * mov     rcx, [rsp-0E0h+arg_E0]
 * mov     rdx, [rsp-0E0h+arg_E8]
 * add     rsp, 20h
 * retn
 */

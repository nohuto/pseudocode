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
 * jz      short loc_140BD35BB
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:85Ah
 * test    edx, 10h
 * jz      short loc_140BD35E3
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:85Ah
 * test    edx, 40h
 * jz      loc_140BD3726
 * call    loc_140BD3702
 * add     rsp, 8
 * call    loc_140BD370B
 * add     rsp, 8
 * call    loc_140BD35F4
 * add     rsp, 8
 * call    loc_140BD35FD
 * add     rsp, 8
 * call    loc_140BD3606
 * add     rsp, 8
 * call    loc_140BD360F
 * add     rsp, 8
 * call    loc_140BD3618
 * add     rsp, 8
 * call    loc_140BD3621
 * add     rsp, 8
 * call    loc_140BD362A
 * add     rsp, 8
 * call    loc_140BD3633
 * add     rsp, 8
 * call    loc_140BD363C
 * add     rsp, 8
 * call    loc_140BD3645
 * add     rsp, 8
 * call    loc_140BD364E
 * add     rsp, 8
 * call    loc_140BD3657
 * add     rsp, 8
 * call    loc_140BD3660
 * add     rsp, 8
 * call    loc_140BD3669
 * add     rsp, 8
 * call    loc_140BD3672
 * add     rsp, 8
 * call    loc_140BD367B
 * add     rsp, 8
 * call    loc_140BD3684
 * add     rsp, 8
 * call    loc_140BD368D
 * add     rsp, 8
 * call    loc_140BD3696
 * add     rsp, 8
 * call    loc_140BD369F
 * add     rsp, 8
 * call    loc_140BD36A8
 * add     rsp, 8
 * call    loc_140BD36B1
 * add     rsp, 8
 * call    loc_140BD36BA
 * add     rsp, 8
 * call    loc_140BD36C3
 * add     rsp, 8
 * call    loc_140BD36CC
 * add     rsp, 8
 * call    loc_140BD36D5
 * add     rsp, 8
 * call    loc_140BD36DE
 * add     rsp, 8
 * call    loc_140BD36E7
 * add     rsp, 8
 * call    loc_140BD36F0
 * add     rsp, 8
 * call    loc_140BD36F9
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_140BD3726
 * mov     al, 20h ; ' '
 * incsspq rax
 * lfence
 * or      byte ptr gs:85Eh, 2
 * bt      [rsp-0E0h+arg_F0], 9
 * jnb     short loc_140BD373C
 * sti
 * mov     rax, [rsp-0E0h+arg_D8]
 * mov     rcx, [rsp-0E0h+arg_E0]
 * mov     rdx, [rsp-0E0h+arg_E8]
 * add     rsp, 20h
 * retn
 */

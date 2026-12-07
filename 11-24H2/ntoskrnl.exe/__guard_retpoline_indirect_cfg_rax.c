/*
 * XREFs of __guard_retpoline_indirect_cfg_rax
 * Callers:
 *     __guard_retpoline_indirect_cfg_rax
 * Callees:
 *     __guard_retpoline_exit_indirect_rax
 *     __guard_retpoline_indirect_cfg_rax
 */

/*
 * Hex-Rays decompilation failed for __guard_retpoline_indirect_cfg_rax
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * mov     r11, offset _guard_icall_bitmap
 * mov     r11, [r11]
 * test    rax, rax
 * jge     loc_140BD7358
 * test    r11, r11
 * jz      short __guard_retpoline_indirect_rax
 * mov     r10, rax
 * shr     r10, 9
 * mov     r11, [r11+r10*8]
 * mov     r10, rax
 * shr     r10, 3
 * test    al, 0Fh
 * jnz     loc_140BD7341
 * bt      r11, r10
 * jnb     loc_140BD7358
 * nop
 * mov     r11, offset _retpoline_image_bitmap
 * mov     r11, [r11]
 * test    r11, r11
 * jz      short loc_140BD733B
 * mov     r10, rax
 * shr     r10, 10h
 * bt      [r11], r10
 * jnb     short loc_140BD7325
 * call    loc_140BD7320
 * int     3; Trap to Debugger
 * mov     [rsp+0], rax
 * retn
 * or      byte ptr gs:85Eh, 1
 * test    byte ptr gs:85Eh, 2
 * jnz     short loc_140BD733B
 * jmp     short __guard_retpoline_exit_indirect_rax
 * lfence
 * jmp     rax
 * btr     r10, 0
 * bt      r11, r10
 * jnb     short loc_140BD7358
 * or      r10, 1
 * bt      r11, r10
 * jnb     short loc_140BD7358
 * jmp     short __guard_retpoline_indirect_rax
 * mov     rcx, rax
 * mov     rax, offset _guard_icall_bugcheck
 * call    loc_140BD7380
 * int     3; Trap to Debugger
 * mov     [rsp+0], rax
 * retn
 */

/*
 * XREFs of __guard_retpoline_exit_indirect_rax
 * Callers:
 *     __guard_retpoline_indirect_cfg_rax
 *     _guard_dispatch_icall_no_overrides
 * Callees:
 *     __guard_retpoline_exit
 *     EtwTraceRetpolineExit
 */

/*
 * Hex-Rays decompilation failed for __guard_retpoline_exit_indirect_rax
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * sub     rsp, 48h
 * call    __guard_retpoline_exit
 * lfence
 * mov     r10, (offset xmmword_140FC7B50+4)
 * mov     r10d, [r10]
 * test    r10d, 2
 * jz      short loc_140BD3403
 * mov     [rsp+48h+var_28], rax
 * mov     [rsp+48h+var_20], rcx
 * mov     [rsp+48h+var_18], rdx
 * mov     [rsp+48h+var_10], r8
 * mov     [rsp+48h+var_8], r9
 * mov     rcx, rax
 * mov     rax, offset EtwTraceRetpolineExit
 * call    rax ; EtwTraceRetpolineExit
 * mov     rax, [rsp+48h+var_28]
 * mov     rcx, [rsp+48h+var_20]
 * mov     rdx, [rsp+48h+var_18]
 * mov     r8, [rsp+48h+var_10]
 * mov     r9, [rsp+48h+var_8]
 * add     rsp, 48h
 * jmp     rax
 */

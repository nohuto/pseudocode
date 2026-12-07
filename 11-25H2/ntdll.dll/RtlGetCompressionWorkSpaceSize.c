/*
 * XREFs of RtlGetCompressionWorkSpaceSize
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

/*
 * Hex-Rays decompilation failed for RtlGetCompressionWorkSpaceSize
 * Reason: switch analysis failed: switch information is incomplete or incorrect
 * Fallback: raw IDA disassembly follows.
 *
 * movzx   eax, cx
 * mov     r9d, 0FFh
 * and     ax, r9w
 * cmp     ax, 2
 * jb      short loc_1800FC3B6
 * cmp     ax, 8; switch with an invalid jump table
 * ja      short def_1800FC3B1; jumptable 00000001800FC3B1 default case
 * movzx   eax, ax
 * lea     r10, RtlWorkSpaceProcs
 * mov     r9d, 0FF00h
 * and     cx, r9w
 * mov     rax, ds:(RtlWorkSpaceProcs - 180179050h)[r10+rax*8]
 * jmp     _guard_dispatch_icall$thunk$10345483385596137414; switch jump
 * mov     eax, 0C000000Dh
 * retn
 * mov     eax, 0C000025Fh; jumptable 00000001800FC3B1 default case
 * retn
 */

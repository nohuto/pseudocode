/*
 * XREFs of KxExceptionDispatchOnExceptionStack
 * Callers:
 *     KiExceptionDispatchOnExceptionStack
 * Callees:
 *     KiDispatchException
 */

/*
 * Hex-Rays decompilation failed for KxExceptionDispatchOnExceptionStack
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * test    dword ptr [rbp+0F8h], 200h
 * jz      short loc_1406BBFAD
 * sti
 * call    KiDispatchException
 * cli
 * mov     rsp, [rsp+arg_38]
 * jmp     short KiExceptionDispatchOnExceptionStackContinue
 */

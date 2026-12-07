/*
 * XREFs of KiFlushCurrentRsb
 * Callers:
 *     KeFlushRsb
 *     KePrepareToDispatchVirtualProcessor
 *     KiFlushCurrentRsb
 *     KiFlushRsbTarget
 *     KiHandleMcheck
 *     KiProcessNMI
 *     KiUpdateSpeculationControl
 *     KiUpdateStibpPairing
 * Callees:
 *     KiFlushCurrentRsb
 */

/*
 * Hex-Rays decompilation failed for KiFlushCurrentRsb
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * sub     rsp, 8
 * pushfq
 * cli
 * call    loc_1406D0C19
 * add     rsp, 8
 * call    loc_1406D0C22
 * add     rsp, 8
 * call    loc_1406D0B0B
 * add     rsp, 8
 * call    loc_1406D0B14
 * add     rsp, 8
 * call    loc_1406D0B1D
 * add     rsp, 8
 * call    loc_1406D0B26
 * add     rsp, 8
 * call    loc_1406D0B2F
 * add     rsp, 8
 * call    loc_1406D0B38
 * add     rsp, 8
 * call    loc_1406D0B41
 * add     rsp, 8
 * call    loc_1406D0B4A
 * add     rsp, 8
 * call    loc_1406D0B53
 * add     rsp, 8
 * call    loc_1406D0B5C
 * add     rsp, 8
 * call    loc_1406D0B65
 * add     rsp, 8
 * call    loc_1406D0B6E
 * add     rsp, 8
 * call    loc_1406D0B77
 * add     rsp, 8
 * call    loc_1406D0B80
 * add     rsp, 8
 * call    loc_1406D0B89
 * add     rsp, 8
 * call    loc_1406D0B92
 * add     rsp, 8
 * call    loc_1406D0B9B
 * add     rsp, 8
 * call    loc_1406D0BA4
 * add     rsp, 8
 * call    loc_1406D0BAD
 * add     rsp, 8
 * call    loc_1406D0BB6
 * add     rsp, 8
 * call    loc_1406D0BBF
 * add     rsp, 8
 * call    loc_1406D0BC8
 * add     rsp, 8
 * call    loc_1406D0BD1
 * add     rsp, 8
 * call    loc_1406D0BDA
 * add     rsp, 8
 * call    loc_1406D0BE3
 * add     rsp, 8
 * call    loc_1406D0BEC
 * add     rsp, 8
 * call    loc_1406D0BF5
 * add     rsp, 8
 * call    loc_1406D0BFE
 * add     rsp, 8
 * call    loc_1406D0C07
 * add     rsp, 8
 * call    loc_1406D0C10
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406D0C3D
 * mov     al, 20h ; ' '
 * incsspq rax
 * lfence
 * bt      [rsp-0F0h+arg_E8], 9
 * jnb     short loc_1406D0C49
 * sti
 * add     rsp, 10h
 * retn
 */

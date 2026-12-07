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
 * call    loc_1406CE719
 * add     rsp, 8
 * call    loc_1406CE722
 * add     rsp, 8
 * call    loc_1406CE60B
 * add     rsp, 8
 * call    loc_1406CE614
 * add     rsp, 8
 * call    loc_1406CE61D
 * add     rsp, 8
 * call    loc_1406CE626
 * add     rsp, 8
 * call    loc_1406CE62F
 * add     rsp, 8
 * call    loc_1406CE638
 * add     rsp, 8
 * call    loc_1406CE641
 * add     rsp, 8
 * call    loc_1406CE64A
 * add     rsp, 8
 * call    loc_1406CE653
 * add     rsp, 8
 * call    loc_1406CE65C
 * add     rsp, 8
 * call    loc_1406CE665
 * add     rsp, 8
 * call    loc_1406CE66E
 * add     rsp, 8
 * call    loc_1406CE677
 * add     rsp, 8
 * call    loc_1406CE680
 * add     rsp, 8
 * call    loc_1406CE689
 * add     rsp, 8
 * call    loc_1406CE692
 * add     rsp, 8
 * call    loc_1406CE69B
 * add     rsp, 8
 * call    loc_1406CE6A4
 * add     rsp, 8
 * call    loc_1406CE6AD
 * add     rsp, 8
 * call    loc_1406CE6B6
 * add     rsp, 8
 * call    loc_1406CE6BF
 * add     rsp, 8
 * call    loc_1406CE6C8
 * add     rsp, 8
 * call    loc_1406CE6D1
 * add     rsp, 8
 * call    loc_1406CE6DA
 * add     rsp, 8
 * call    loc_1406CE6E3
 * add     rsp, 8
 * call    loc_1406CE6EC
 * add     rsp, 8
 * call    loc_1406CE6F5
 * add     rsp, 8
 * call    loc_1406CE6FE
 * add     rsp, 8
 * call    loc_1406CE707
 * add     rsp, 8
 * call    loc_1406CE710
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CE73D
 * mov     al, 20h ; ' '
 * incsspq rax
 * lfence
 * bt      [rsp-0F0h+arg_E8], 9
 * jnb     short loc_1406CE749
 * sti
 * add     rsp, 10h
 * retn
 */

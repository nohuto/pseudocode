/*
 * XREFs of PciFpbPdopProgramBusNumber @ 0x140010D68
 * Callers:
 *     PciFpbPdopUpdateHardware @ 0x140010C80 (PciFpbPdopUpdateHardware.c)
 * Callees:
 *     PciFpbPdopWriteDescriptor @ 0x140010DC0 (PciFpbPdopWriteDescriptor.c)
 *     PciFpbPdoWriteCapabilityByOffset @ 0x140011170 (PciFpbPdoWriteCapabilityByOffset.c)
 */

/*
 * Hex-Rays decompilation failed for PciFpbPdopProgramBusNumber @ 0x140010D68
 * Reason: Hex-Rays returned no pseudocode for 0x140010D68
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140010D68: mov     [rsp+arg_8], rbx
 * 0000000140010D6D: push    rdi
 * 0000000140010D6E: sub     rsp, 20h
 * 0000000140010D72: mov     rax, [rcx]
 * 0000000140010D75: lea     r9, [rsp+28h+arg_0]
 * 0000000140010D7A: mov     rbx, rdx
 * 0000000140010D7D: mov     rdi, rcx
 * 0000000140010D80: mov     edx, 0Ch
 * 0000000140010D85: movzx   r8d, byte ptr [rax+550h]
 * 0000000140010D8D: shl     r8d, 8
 * 0000000140010D91: mov     [rsp+28h+arg_0], r8d
 * 0000000140010D96: lea     r8d, [rdx-8]
 * 0000000140010D9A: call    PciFpbPdoWriteCapabilityByOffset
 * 0000000140010D9F: mov     r8, rbx
 * 0000000140010DA2: xor     edx, edx
 * 0000000140010DA4: mov     rcx, rdi
 * 0000000140010DA7: call    PciFpbPdopWriteDescriptor
 * 0000000140010DAC: mov     rbx, [rsp+28h+arg_8]
 * 0000000140010DB1: add     rsp, 20h
 * 0000000140010DB5: pop     rdi
 * 0000000140010DB6: retn
 */

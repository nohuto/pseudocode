/*
 * XREFs of SmStoreDelete
 * Callers:
 *     SmcCacheCleanup
 *     SmcStoreDelete
 * Callees:
 *     SmStorePhysicalRequestIssue
 *     ZwSetSystemInformation
 */

/*
 * Hex-Rays decompilation failed for SmStoreDelete
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * push    rbp
 * mov     rbp, rsp
 * sub     rsp, 50h
 * xor     r11d, r11d
 * mov     [rbp+var_8], 8
 * mov     [rbp+var_20], r11
 * lea     rax, [rbp+arg_18]
 * mov     [rbp+var_14], 4
 * mov     [rbp+var_10], rax
 * mov     [rbp+arg_1C], r8d
 * lea     r10d, [r11+1]
 * mov     [rbp+SystemInformation], r10d
 * lea     r9d, [r11+8]
 * mov     [rbp+arg_18], r10d
 * test    edx, edx
 * jnz     short loc_1407B23C8
 * mov     rcx, [rcx+810h]; DeviceObject
 * lea     rax, [rbp+var_20]
 * mov     [rsp+50h+var_28], rax; __int64
 * lea     r8, [rbp+arg_18]
 * mov     edx, 22819Ch
 * mov     [rsp+50h+var_30], r11d; int
 * call    SmStorePhysicalRequestIssue
 * jmp     short loc_1407B23E0
 * cmp     edx, r10d
 * jnz     short loc_1407B23E0
 * mov     r8d, 18h; SystemInformationLength
 * lea     rdx, [rbp+SystemInformation]; SystemInformation
 * lea     ecx, [r8+55h]; SystemInformationClass
 * call    ZwSetSystemInformation
 * add     rsp, 50h
 * pop     rbp
 * retn
 */

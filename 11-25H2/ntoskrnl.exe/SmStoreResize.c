/*
 * XREFs of SmStoreResize
 * Callers:
 *     SmcStoreResize
 * Callees:
 *     SmStorePhysicalRequestIssue
 *     ZwSetSystemInformation
 */

/*
 * Hex-Rays decompilation failed for SmStoreResize
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp-8+arg_0], rbx
 * push    rbp
 * mov     rbp, rsp
 * sub     rsp, 60h
 * mov     rbx, [rbp+arg_20]
 * lea     rax, [rbp+var_30]
 * xor     r10d, r10d
 * mov     [rbp+var_10], rax
 * neg     dword ptr [rbp+arg_28]
 * mov     [rbp+arg_18], r10
 * sbb     eax, eax
 * mov     [rbp+var_8], 18h
 * and     eax, 100h
 * mov     [rbp+SystemInformation], 1
 * add     eax, 6
 * mov     [rbp+var_14], 11h
 * mov     [rbp+var_30], eax
 * lea     r11d, [r10+18h]
 * mov     eax, [rbx]
 * mov     [rbp+var_28], eax
 * mov     [rbp+var_24], r10d
 * mov     [rbp+var_2C], r8d
 * mov     [rbp+var_20], r9
 * test    edx, edx
 * jnz     short loc_1407AF4E7
 * mov     rcx, [rcx+810h]; DeviceObject
 * lea     rax, [rbp+arg_18]
 * mov     [rsp+60h+var_38], rax; __int64
 * lea     r8, [rbp+var_30]
 * mov     r9d, r11d
 * mov     [rsp+60h+var_40], r11d; int
 * mov     edx, 2281CCh
 * call    SmStorePhysicalRequestIssue
 * jmp     short loc_1407AF4FD
 * cmp     edx, 1
 * jnz     short loc_1407AF506
 * mov     r8d, r11d; SystemInformationLength
 * lea     rdx, [rbp+SystemInformation]; SystemInformation
 * mov     ecx, 6Dh ; 'm'; SystemInformationClass
 * call    ZwSetSystemInformation
 * mov     ecx, eax
 * mov     eax, [rbp+var_28]
 * mov     [rbx], eax
 * jmp     short loc_1407AF50B
 * mov     ecx, 0C000000Dh
 * mov     rbx, [rsp+60h+arg_0]
 * mov     eax, ecx
 * add     rsp, 60h
 * pop     rbp
 * retn
 */

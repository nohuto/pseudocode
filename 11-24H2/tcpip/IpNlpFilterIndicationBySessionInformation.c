/*
 * XREFs of IpNlpFilterIndicationBySessionInformation @ 0x14007FBD0
 * Callers:
 *     TcpPortPoolReferenceFunction @ 0x14007FA00 (TcpPortPoolReferenceFunction.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     IN6_IS_ADDR_TEREDO @ 0x14007FCC0 (IN6_IS_ADDR_TEREDO.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x140126730 (McTemplateK0d_EtwWriteTransfer.c)
 */

/*
 * Hex-Rays decompilation failed for IpNlpFilterIndicationBySessionInformation @ 0x14007FBD0
 * Reason: Hex-Rays returned no pseudocode for 0x14007FBD0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014007FBD0: mov     [rsp+arg_0], rbx
 * 000000014007FBD5: mov     [rsp+arg_8], rbp
 * 000000014007FBDA: mov     [rsp+arg_10], rsi
 * 000000014007FBDF: push    rdi
 * 000000014007FBE0: sub     rsp, 20h
 * 000000014007FBE4: mov     rdi, [rcx+10h]
 * 000000014007FBE8: mov     rbx, [rcx]
 * 000000014007FBEB: mov     eax, [rdi+18h]
 * 000000014007FBEE: sub     eax, 3
 * 000000014007FBF1: cmp     eax, 1
 * 000000014007FBF4: jbe     short loc_14007FC29
 * 000000014007FBF6: test    rbx, rbx
 * 000000014007FBF9: jz      short loc_14007FC0E
 * 000000014007FBFB: xor     ebp, ebp
 * 000000014007FBFD: cmp     [rcx+8], rbp
 * 000000014007FC01: jnz     short loc_14007FC08
 * 000000014007FC03: cmp     [rbx], rbp
 * 000000014007FC06: jnz     short loc_14007FC69
 * 000000014007FC08: cmp     byte ptr [rbx+30h], 0Ah
 * 000000014007FC0C: jnz     short loc_14007FC3E
 * 000000014007FC0E: mov     eax, 2
 * 000000014007FC13: mov     rbx, [rsp+28h+arg_0]
 * 000000014007FC18: mov     rbp, [rsp+28h+arg_8]
 * 000000014007FC1D: mov     rsi, [rsp+28h+arg_10]
 * 000000014007FC22: add     rsp, 20h
 * 000000014007FC26: pop     rdi
 * 000000014007FC27: retn
 * 000000014007FC29: mov     rdx, [rcx+8]
 * 000000014007FC2D: test    rdx, rdx
 * 000000014007FC30: jz      short loc_14007FBF6
 * 000000014007FC32: mov     rax, [rdi+8]
 * 000000014007FC36: cmp     [rdx+8], rax
 * 000000014007FC3A: jz      short loc_14007FBF6
 * 000000014007FC3C: jmp     short loc_14007FC65
 * 000000014007FC3E: mov     rcx, [rdi+10h]
 * 000000014007FC42: mov     rcx, [rcx]
 * 000000014007FC45: call    IN6_IS_ADDR_TEREDO
 * 000000014007FC4A: test    al, al
 * 000000014007FC4C: mov     ecx, 2
 * 000000014007FC51: cmovnz  ecx, ebp
 * 000000014007FC54: mov     eax, ecx
 * 000000014007FC56: jmp     short loc_14007FC13
 * 000000014007FC58: lock dec dword ptr [rbx+78h]
 * 000000014007FC5C: test    cs:byte_1402339CF, 20h
 * 000000014007FC63: jnz     short loc_14007FC9B
 * 000000014007FC65: xor     eax, eax
 * 000000014007FC67: jmp     short loc_14007FC13
 * 000000014007FC69: mov     rax, [rdi+8]
 * 000000014007FC6D: lea     rcx, [rbx+70h]; SpinLock
 * 000000014007FC71: mov     esi, [rax+8]
 * 000000014007FC74: call    RtlAcquireReadLockAtDpcLevel
 * 000000014007FC79: mov     rdx, [rbx]
 * 000000014007FC7C: mov     ecx, ebp
 * 000000014007FC7E: mov     r8d, [rdx]
 * 000000014007FC81: cmp     ecx, r8d
 * 000000014007FC84: jz      short loc_14007FC58
 * 000000014007FC86: mov     eax, ecx
 * 000000014007FC88: cmp     [rdx+rax*4+4], esi
 * 000000014007FC8C: jnz     short loc_14007FC97
 * 000000014007FC8E: lock dec dword ptr [rbx+78h]
 * 000000014007FC92: jmp     loc_14007FC08
 * 000000014007FC97: inc     ecx
 * 000000014007FC99: jmp     short loc_14007FC81
 * 000000014007FC9B: mov     r9d, esi
 * 000000014007FC9E: lea     r8, MICROSOFT_TCPIP_PROVIDER
 * 000000014007FCA5: lea     rdx, TCPIP_INDICATION_FILTERED_FOR_IFLIST
 * 000000014007FCAC: lea     rcx, MICROSOFT_TCPIP_PROVIDER_Context
 * 000000014007FCB3: call    McTemplateK0d_EtwWriteTransfer
 * 000000014007FCB8: jmp     short loc_14007FC65
 */

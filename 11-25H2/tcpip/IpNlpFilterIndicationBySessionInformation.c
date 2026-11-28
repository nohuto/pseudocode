/*
 * XREFs of IpNlpFilterIndicationBySessionInformation @ 0x14007FC10
 * Callers:
 *     TcpPortPoolReferenceFunction @ 0x14007FA40 (TcpPortPoolReferenceFunction.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     IN6_IS_ADDR_TEREDO @ 0x14007FD00 (IN6_IS_ADDR_TEREDO.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x1401269D0 (McTemplateK0d_EtwWriteTransfer.c)
 */

/*
 * Hex-Rays decompilation failed for IpNlpFilterIndicationBySessionInformation @ 0x14007FC10
 * Reason: Hex-Rays returned no pseudocode for 0x14007FC10
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014007FC10: mov     [rsp+arg_0], rbx
 * 000000014007FC15: mov     [rsp+arg_8], rbp
 * 000000014007FC1A: mov     [rsp+arg_10], rsi
 * 000000014007FC1F: push    rdi
 * 000000014007FC20: sub     rsp, 20h
 * 000000014007FC24: mov     rdi, [rcx+10h]
 * 000000014007FC28: mov     rbx, [rcx]
 * 000000014007FC2B: mov     eax, [rdi+18h]
 * 000000014007FC2E: sub     eax, 3
 * 000000014007FC31: cmp     eax, 1
 * 000000014007FC34: jbe     short loc_14007FC69
 * 000000014007FC36: test    rbx, rbx
 * 000000014007FC39: jz      short loc_14007FC4E
 * 000000014007FC3B: xor     ebp, ebp
 * 000000014007FC3D: cmp     [rcx+8], rbp
 * 000000014007FC41: jnz     short loc_14007FC48
 * 000000014007FC43: cmp     [rbx], rbp
 * 000000014007FC46: jnz     short loc_14007FCA9
 * 000000014007FC48: cmp     byte ptr [rbx+30h], 0Ah
 * 000000014007FC4C: jnz     short loc_14007FC7E
 * 000000014007FC4E: mov     eax, 2
 * 000000014007FC53: mov     rbx, [rsp+28h+arg_0]
 * 000000014007FC58: mov     rbp, [rsp+28h+arg_8]
 * 000000014007FC5D: mov     rsi, [rsp+28h+arg_10]
 * 000000014007FC62: add     rsp, 20h
 * 000000014007FC66: pop     rdi
 * 000000014007FC67: retn
 * 000000014007FC69: mov     rdx, [rcx+8]
 * 000000014007FC6D: test    rdx, rdx
 * 000000014007FC70: jz      short loc_14007FC36
 * 000000014007FC72: mov     rax, [rdi+8]
 * 000000014007FC76: cmp     [rdx+8], rax
 * 000000014007FC7A: jz      short loc_14007FC36
 * 000000014007FC7C: jmp     short loc_14007FCA5
 * 000000014007FC7E: mov     rcx, [rdi+10h]
 * 000000014007FC82: mov     rcx, [rcx]
 * 000000014007FC85: call    IN6_IS_ADDR_TEREDO
 * 000000014007FC8A: test    al, al
 * 000000014007FC8C: mov     ecx, 2
 * 000000014007FC91: cmovnz  ecx, ebp
 * 000000014007FC94: mov     eax, ecx
 * 000000014007FC96: jmp     short loc_14007FC53
 * 000000014007FC98: lock dec dword ptr [rbx+78h]
 * 000000014007FC9C: test    cs:byte_1402338AF, 20h
 * 000000014007FCA3: jnz     short loc_14007FCDB
 * 000000014007FCA5: xor     eax, eax
 * 000000014007FCA7: jmp     short loc_14007FC53
 * 000000014007FCA9: mov     rax, [rdi+8]
 * 000000014007FCAD: lea     rcx, [rbx+70h]; SpinLock
 * 000000014007FCB1: mov     esi, [rax+8]
 * 000000014007FCB4: call    RtlAcquireReadLockAtDpcLevel
 * 000000014007FCB9: mov     rdx, [rbx]
 * 000000014007FCBC: mov     ecx, ebp
 * 000000014007FCBE: mov     r8d, [rdx]
 * 000000014007FCC1: cmp     ecx, r8d
 * 000000014007FCC4: jz      short loc_14007FC98
 * 000000014007FCC6: mov     eax, ecx
 * 000000014007FCC8: cmp     [rdx+rax*4+4], esi
 * 000000014007FCCC: jnz     short loc_14007FCD7
 * 000000014007FCCE: lock dec dword ptr [rbx+78h]
 * 000000014007FCD2: jmp     loc_14007FC48
 * 000000014007FCD7: inc     ecx
 * 000000014007FCD9: jmp     short loc_14007FCC1
 * 000000014007FCDB: mov     r9d, esi
 * 000000014007FCDE: lea     r8, MICROSOFT_TCPIP_PROVIDER
 * 000000014007FCE5: lea     rdx, TCPIP_INDICATION_FILTERED_FOR_IFLIST
 * 000000014007FCEC: lea     rcx, MICROSOFT_TCPIP_PROVIDER_Context
 * 000000014007FCF3: call    McTemplateK0d_EtwWriteTransfer
 * 000000014007FCF8: jmp     short loc_14007FCA5
 */

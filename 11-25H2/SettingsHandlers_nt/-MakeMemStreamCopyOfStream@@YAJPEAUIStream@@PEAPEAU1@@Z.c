/*
 * XREFs of ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x18022B444
 * Callers:
 *     ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x18022CFD4 (-_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEA.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

/*
 * Hex-Rays decompilation failed for ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x18022B444
 * Reason: Hex-Rays returned no pseudocode for 0x18022B444
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018022B444: mov     rax, rsp
 * 000000018022B447: mov     [rax+8], rbx
 * 000000018022B44B: mov     [rax+18h], rsi
 * 000000018022B44F: mov     [rax+20h], rdi
 * 000000018022B453: push    r14; pszOut
 * 000000018022B455: sub     rsp, 20h
 * 000000018022B459: and     qword ptr [rdx], 0
 * 000000018022B45D: mov     r14, rdx
 * 000000018022B460: and     qword ptr [rax+10h], 0
 * 000000018022B465: lea     rdx, [rax+10h]; pui
 * 000000018022B469: mov     rsi, rcx
 * 000000018022B46C: call    cs:__imp_IStream_Size
 * 000000018022B473: nop     dword ptr [rax+rax+00h]
 * 000000018022B478: mov     ebx, eax
 * 000000018022B47A: test    eax, eax
 * 000000018022B47C: js      loc_18022B504
 * 000000018022B482: cmp     dword ptr [rsp+28h+pszAssoc+4], 0
 * 000000018022B487: jz      short loc_18022B490
 * 000000018022B489: mov     ebx, 800700DFh
 * 000000018022B48E: jmp     short loc_18022B504
 * 000000018022B490: xor     edx, edx; cbInit
 * 000000018022B492: xor     ecx, ecx; pInit
 * 000000018022B494: call    cs:__imp_SHCreateMemStream
 * 000000018022B49B: nop     dword ptr [rax+rax+00h]
 * 000000018022B4A0: mov     rdi, rax
 * 000000018022B4A3: test    rax, rax
 * 000000018022B4A6: jnz     short loc_18022B4AF
 * 000000018022B4A8: mov     ebx, 8007000Eh
 * 000000018022B4AD: jmp     short loc_18022B504
 * 000000018022B4AF: mov     r8d, dword ptr [rsp+28h+pszAssoc]; pszAssoc
 * 000000018022B4B4: mov     rdx, rdi; str
 * 000000018022B4B7: mov     rcx, rsi; flags
 * 000000018022B4BA: call    cs:__imp_IStream_Copy
 * 000000018022B4C1: nop     dword ptr [rax+rax+00h]
 * 000000018022B4C6: mov     ebx, eax
 * 000000018022B4C8: test    eax, eax
 * 000000018022B4CA: js      short loc_18022B4F5
 * 000000018022B4CC: mov     rcx, rdi; pstm
 * 000000018022B4CF: call    cs:__imp_IStream_Reset
 * 000000018022B4D6: nop     dword ptr [rax+rax+00h]
 * 000000018022B4DB: mov     rax, [rdi]
 * 000000018022B4DE: lea     rdx, _GUID_0000000c_0000_0000_c000_000000000046
 * 000000018022B4E5: mov     r8, r14
 * 000000018022B4E8: mov     rcx, rdi
 * 000000018022B4EB: mov     rax, [rax]
 * 000000018022B4EE: call    _guard_dispatch_icall$thunk$10345483385596137414
 * 000000018022B4F3: mov     ebx, eax
 * 000000018022B4F5: mov     rax, [rdi]
 * 000000018022B4F8: mov     rcx, rdi
 * 000000018022B4FB: mov     rax, [rax+10h]
 * 000000018022B4FF: call    _guard_dispatch_icall$thunk$10345483385596137414
 * 000000018022B504: mov     rsi, [rsp+28h+arg_10]
 * 000000018022B509: mov     eax, ebx
 * 000000018022B50B: mov     rbx, [rsp+28h+arg_0]
 * 000000018022B510: mov     rdi, [rsp+28h+arg_18]
 * 000000018022B515: add     rsp, 20h
 * 000000018022B519: pop     r14
 * 000000018022B51B: retn
 */

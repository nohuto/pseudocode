/*
 * XREFs of ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x1801D2770
 * Callers:
 *     ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801D4684 (-_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEA.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

/*
 * Hex-Rays decompilation failed for ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x1801D2770
 * Reason: Hex-Rays returned no pseudocode for 0x1801D2770
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001801D2770: mov     rax, rsp
 * 00000001801D2773: mov     [rax+8], rbx
 * 00000001801D2777: mov     [rax+18h], rsi
 * 00000001801D277B: mov     [rax+20h], rdi
 * 00000001801D277F: push    r14; pszOut
 * 00000001801D2781: sub     rsp, 20h
 * 00000001801D2785: mov     r14, rdx
 * 00000001801D2788: mov     qword ptr [rdx], 0
 * 00000001801D278F: lea     rdx, [rax+10h]; pui
 * 00000001801D2793: mov     qword ptr [rax+10h], 0
 * 00000001801D279B: mov     rsi, rcx
 * 00000001801D279E: call    cs:__imp_IStream_Size
 * 00000001801D27A5: nop     dword ptr [rax+rax+00h]
 * 00000001801D27AA: mov     ebx, eax
 * 00000001801D27AC: test    eax, eax
 * 00000001801D27AE: js      loc_1801D2836
 * 00000001801D27B4: cmp     dword ptr [rsp+28h+pszAssoc+4], 0
 * 00000001801D27B9: jz      short loc_1801D27C2
 * 00000001801D27BB: mov     ebx, 800700DFh
 * 00000001801D27C0: jmp     short loc_1801D2836
 * 00000001801D27C2: xor     edx, edx; cbInit
 * 00000001801D27C4: xor     ecx, ecx; pInit
 * 00000001801D27C6: call    cs:__imp_SHCreateMemStream
 * 00000001801D27CD: nop     dword ptr [rax+rax+00h]
 * 00000001801D27D2: mov     rdi, rax
 * 00000001801D27D5: test    rax, rax
 * 00000001801D27D8: jnz     short loc_1801D27E1
 * 00000001801D27DA: mov     ebx, 8007000Eh
 * 00000001801D27DF: jmp     short loc_1801D2836
 * 00000001801D27E1: mov     r8d, dword ptr [rsp+28h+pszAssoc]; pszAssoc
 * 00000001801D27E6: mov     rdx, rdi; str
 * 00000001801D27E9: mov     rcx, rsi; flags
 * 00000001801D27EC: call    cs:__imp_IStream_Copy
 * 00000001801D27F3: nop     dword ptr [rax+rax+00h]
 * 00000001801D27F8: mov     ebx, eax
 * 00000001801D27FA: test    eax, eax
 * 00000001801D27FC: js      short loc_1801D2827
 * 00000001801D27FE: mov     rcx, rdi; pstm
 * 00000001801D2801: call    cs:__imp_IStream_Reset
 * 00000001801D2808: nop     dword ptr [rax+rax+00h]
 * 00000001801D280D: mov     rax, [rdi]
 * 00000001801D2810: lea     rdx, _GUID_0000000c_0000_0000_c000_000000000046
 * 00000001801D2817: mov     r8, r14
 * 00000001801D281A: mov     rcx, rdi
 * 00000001801D281D: mov     rax, [rax]
 * 00000001801D2820: call    _guard_dispatch_icall$thunk$10345483385596137414
 * 00000001801D2825: mov     ebx, eax
 * 00000001801D2827: mov     rax, [rdi]
 * 00000001801D282A: mov     rcx, rdi
 * 00000001801D282D: mov     rax, [rax+10h]
 * 00000001801D2831: call    _guard_dispatch_icall$thunk$10345483385596137414
 * 00000001801D2836: mov     rsi, [rsp+28h+arg_10]
 * 00000001801D283B: mov     eax, ebx
 * 00000001801D283D: mov     rbx, [rsp+28h+arg_0]
 * 00000001801D2842: mov     rdi, [rsp+28h+arg_18]
 * 00000001801D2847: add     rsp, 20h
 * 00000001801D284B: pop     r14
 * 00000001801D284D: retn
 */

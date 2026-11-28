/*
 * XREFs of ?GetDefaultLocation@DefaultLocationUtilsImpl@@UEAAJPEAI@Z @ 0x1801686D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ @ 0x1801686F0 (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@FileExplorer@Shell@Internal@Wind.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetDefaultLocation@DefaultLocationUtilsImpl@@UEAAJPEAI@Z @ 0x1801686D0
 * Reason: Hex-Rays returned no pseudocode for 0x1801686D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001801686D0: push    rbx
 * 00000001801686D2: sub     rsp, 20h
 * 00000001801686D6: mov     rbx, rdx
 * 00000001801686D9: call    ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ; GetFileExplorerDefaultNavigationTarget(void)
 * 00000001801686DE: mov     [rbx], eax
 * 00000001801686E0: xor     eax, eax
 * 00000001801686E2: add     rsp, 20h
 * 00000001801686E6: pop     rbx
 * 00000001801686E7: retn
 */

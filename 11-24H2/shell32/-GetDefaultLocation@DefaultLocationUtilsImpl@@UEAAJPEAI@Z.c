/*
 * XREFs of ?GetDefaultLocation@DefaultLocationUtilsImpl@@UEAAJPEAI@Z @ 0x180170CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ @ 0x180170CE0 (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@FileExplorer@Shell@Internal@Wind.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetDefaultLocation@DefaultLocationUtilsImpl@@UEAAJPEAI@Z @ 0x180170CC0
 * Reason: Hex-Rays returned no pseudocode for 0x180170CC0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180170CC0: push    rbx
 * 0000000180170CC2: sub     rsp, 20h
 * 0000000180170CC6: mov     rbx, rdx
 * 0000000180170CC9: call    ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ; GetFileExplorerDefaultNavigationTarget(void)
 * 0000000180170CCE: mov     [rbx], eax
 * 0000000180170CD0: xor     eax, eax
 * 0000000180170CD2: add     rsp, 20h
 * 0000000180170CD6: pop     rbx
 * 0000000180170CD7: retn
 */

/*
 * XREFs of ?IsDefaultNavigationTarget@@YA_NPEBG@Z @ 0x180170C58
 * Callers:
 *     ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEBAXPEAUISyncRootManager@@PEBG1_N@Z @ 0x18016A54C (-FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AE.c)
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x18016A6EC (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z.c)
 * Callees:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ @ 0x180170CE0 (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@FileExplorer@Shell@Internal@Wind.c)
 */

/*
 * Hex-Rays decompilation failed for ?IsDefaultNavigationTarget@@YA_NPEBG@Z @ 0x180170C58
 * Reason: Hex-Rays returned no pseudocode for 0x180170C58
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180170C58: mov     [rsp+arg_0], rbx
 * 0000000180170C5D: push    rdi
 * 0000000180170C5E: sub     rsp, 30h
 * 0000000180170C62: mov     rdi, rcx
 * 0000000180170C65: call    ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ; GetFileExplorerDefaultNavigationTarget(void)
 * 0000000180170C6A: mov     ebx, 1
 * 0000000180170C6F: cmp     eax, 2
 * 0000000180170C72: jnz     short loc_180170C7D
 * 0000000180170C74: lea     r8, aF874310eB6b747; "::{F874310E-B6B7-47DC-BC84-B9E6B38F5903"...
 * 0000000180170C7B: jmp     short loc_180170C88
 * 0000000180170C7D: cmp     eax, ebx
 * 0000000180170C7F: jnz     short loc_180170CA6
 * 0000000180170C81: lea     r8, a20d04fe03aea10; "::{20D04FE0-3AEA-1069-A2D8-08002B30309D"...
 * 0000000180170C88: or      edx, 0FFFFFFFFh; cchCount1
 * 0000000180170C8B: mov     [rsp+38h+bIgnoreCase], ebx; bIgnoreCase
 * 0000000180170C8F: mov     r9d, edx; cchCount2
 * 0000000180170C92: mov     rcx, rdi; lpString1
 * 0000000180170C95: call    cs:__imp_CompareStringOrdinal
 * 0000000180170C9C: nop     dword ptr [rax+rax+00h]
 * 0000000180170CA1: cmp     eax, 2
 * 0000000180170CA4: jz      short loc_180170CA8
 * 0000000180170CA6: xor     bl, bl
 * 0000000180170CA8: mov     al, bl
 * 0000000180170CAA: mov     rbx, [rsp+38h+arg_0]
 * 0000000180170CAF: add     rsp, 30h
 * 0000000180170CB3: pop     rdi
 * 0000000180170CB4: retn
 */

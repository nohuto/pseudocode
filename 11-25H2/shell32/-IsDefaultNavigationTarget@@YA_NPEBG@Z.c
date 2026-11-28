/*
 * XREFs of ?IsDefaultNavigationTarget@@YA_NPEBG@Z @ 0x180168668
 * Callers:
 *     ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEBAXPEAUISyncRootManager@@PEBG1_N@Z @ 0x18016327C (-FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AE.c)
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x18016341C (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z.c)
 * Callees:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ @ 0x1801686F0 (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@FileExplorer@Shell@Internal@Wind.c)
 */

/*
 * Hex-Rays decompilation failed for ?IsDefaultNavigationTarget@@YA_NPEBG@Z @ 0x180168668
 * Reason: Hex-Rays returned no pseudocode for 0x180168668
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180168668: mov     [rsp+arg_0], rbx
 * 000000018016866D: push    rdi
 * 000000018016866E: sub     rsp, 30h
 * 0000000180168672: mov     rdi, rcx
 * 0000000180168675: call    ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ; GetFileExplorerDefaultNavigationTarget(void)
 * 000000018016867A: mov     ebx, 1
 * 000000018016867F: cmp     eax, 2
 * 0000000180168682: jnz     short loc_18016868D
 * 0000000180168684: lea     r8, aF874310eB6b747; "::{F874310E-B6B7-47DC-BC84-B9E6B38F5903"...
 * 000000018016868B: jmp     short loc_180168698
 * 000000018016868D: cmp     eax, ebx
 * 000000018016868F: jnz     short loc_1801686B6
 * 0000000180168691: lea     r8, a20d04fe03aea10; "::{20D04FE0-3AEA-1069-A2D8-08002B30309D"...
 * 0000000180168698: or      edx, 0FFFFFFFFh; cchCount1
 * 000000018016869B: mov     [rsp+38h+bIgnoreCase], ebx; bIgnoreCase
 * 000000018016869F: mov     r9d, edx; cchCount2
 * 00000001801686A2: mov     rcx, rdi; lpString1
 * 00000001801686A5: call    cs:__imp_CompareStringOrdinal
 * 00000001801686AC: nop     dword ptr [rax+rax+00h]
 * 00000001801686B1: cmp     eax, 2
 * 00000001801686B4: jz      short loc_1801686B8
 * 00000001801686B6: xor     bl, bl
 * 00000001801686B8: mov     al, bl
 * 00000001801686BA: mov     rbx, [rsp+38h+arg_0]
 * 00000001801686BF: add     rsp, 30h
 * 00000001801686C3: pop     rdi
 * 00000001801686C4: retn
 */

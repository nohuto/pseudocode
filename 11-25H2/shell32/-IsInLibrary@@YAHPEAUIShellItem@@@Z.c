/*
 * XREFs of ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x180014CE4
 * Callers:
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x180012C90 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     IsNonGroupableLibrary @ 0x180014C10 (IsNonGroupableLibrary.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18002BE7C (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z @ 0x180014D5C (-IsItemTopViewAware@@YAHPEAUIShellItem@@@Z.c)
 *     GetRootLibraryFromItemOrSearch @ 0x180025A1C (GetRootLibraryFromItemOrSearch.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall IsInLibrary(struct IShellItem *a1)
{
  return (unsigned int)IsItemTopViewAware(a1) && (int)GetRootLibraryFromItemOrSearch(a1) >= 0;
}

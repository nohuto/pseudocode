/*
 * XREFs of ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x1800A0174
 * Callers:
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18009E120 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     IsNonGroupableLibrary @ 0x1800A00A0 (IsNonGroupableLibrary.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1800F370C (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     GetRootLibraryFromItemOrSearch @ 0x180080B50 (GetRootLibraryFromItemOrSearch.c)
 *     ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z @ 0x1800A01EC (-IsItemTopViewAware@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall IsInLibrary(struct IShellItem *a1)
{
  BOOL v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v2 = (unsigned int)IsItemTopViewAware(a1) && (int)GetRootLibraryFromItemOrSearch(a1, (__int64)&v4) >= 0;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v2;
}

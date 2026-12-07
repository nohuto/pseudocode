/*
 * XREFs of ?IsInLibrary@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     IsNonGroupableLibrary
 * Callees:
 *     ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetRootLibraryFromItemOrSearch
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall IsInLibrary(struct IShellItem *a1)
{
  BOOL v2; // ebx
  IUnknown *v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v2 = IsItemTopViewAware(a1) && (int)GetRootLibraryFromItemOrSearch((IUnknown *)a1, &v4) >= 0;
  if ( v4 )
  {
    ((void (__fastcall *)(IUnknown *))v4->lpVtbl->Release)(v4);
  }
  return v2;
}

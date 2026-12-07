/*
 * XREFs of ?IsBasicLibrary@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z
 * Callees:
 *     ?GetUnsupportedPropFromLibrary@@YA?AW4NONINDEXEDPROP@@PEAUILibraryDescription@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IsBasicLibrary(struct IShellItem *a1)
{
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned int v2; // ebx
  __int64 *v4; // [rsp+30h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v2 = 0;
  v4 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 **))lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
         &v4) >= 0 )
  {
    LOBYTE(v2) = (unsigned int)GetUnsupportedPropFromLibrary(v4) - 2 <= 1;
    (*(void (__fastcall **)(__int64 *))(*v4 + 16))(v4);
  }
  return v2;
}

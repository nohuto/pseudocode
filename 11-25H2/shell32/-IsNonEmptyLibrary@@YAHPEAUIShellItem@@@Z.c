/*
 * XREFs of ?IsNonEmptyLibrary@@YAHPEAUIShellItem@@@Z @ 0x180137400
 * Callers:
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z @ 0x180137344 (-IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z @ 0x1802A4548 (-GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall IsNonEmptyLibrary(struct IShellItem *a1)
{
  struct IShellItemVtbl *lpVtbl; // rax
  BOOL v2; // ebx
  struct ILibraryDescription *v4; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+38h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v2 = 0;
  v4 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct ILibraryDescription **))lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
         &v4) >= 0 )
  {
    v5 = 0;
    if ( (int)GetAccessibleLibraryLocationCount(v4, &v5) >= 0 )
      v2 = v5 != 0;
    (*(void (__fastcall **)(struct ILibraryDescription *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}

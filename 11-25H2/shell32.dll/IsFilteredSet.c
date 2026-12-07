/*
 * XREFs of ?IsFilteredSet@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem@@@Z
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z
 * Callees:
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetRootLibraryFromItem
 */

_BOOL8 __fastcall IsFilteredSet(IUnknown *a1)
{
  BOOL v1; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *v6; // [rsp+38h] [rbp-30h] BYREF
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF

  v1 = 0;
  v6 = 0LL;
  if ( (int)GetRootLibraryFromItem(a1, &v6) >= 0 )
  {
    lpVtbl = (struct IShellItemVtbl *)a1->lpVtbl;
    v5 = 0LL;
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
           a1,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v5) >= 0 )
    {
      v7 = 0LL;
      if ( (int)IUnknown_GetClassID(v5, (__int64)&v7) >= 0 )
      {
        v1 = !_(&v7, &CLSID_LibraryFolder);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
  }
  return v1;
}

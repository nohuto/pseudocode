/*
 * XREFs of ?_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z @ 0x1802F8530
 * Callers:
 *     ?_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802F2630 (-_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802F2938 (-_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18002659C (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z @ 0x1800D5B5C (-GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_ShouldAddKnownFolder(CDefView *this, const struct _GUID *a2)
{
  const ITEMIDLIST *v2; // rcx
  unsigned int v4; // esi
  unsigned int v5; // edi
  int v6; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-30h] BYREF
  void *v9; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v10; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  int v12; // [rsp+50h] [rbp-10h] BYREF

  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 101);
  v4 = 1;
  v5 = 0;
  pidl = 0LL;
  if ( (int)GetNonFilteredRoot(v2, 1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl) >= 0 )
  {
    ppv = 0LL;
    if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      v10 = 0LL;
      if ( (int)GetScopeFromSearch((struct IShellItem *)ppv, &v10) >= 0 )
      {
        v9 = 0LL;
        if ( SHGetKnownFolderItem(a2, KF_FLAG_DEFAULT, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v9) >= 0 )
        {
          v12 = 0;
          v6 = ((__int64 (__fastcall *)(struct IShellItem *, void *, __int64, int *))v10->lpVtbl->Compare)(
                 v10,
                 v9,
                 0x10000000LL,
                 &v12);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
          LOBYTE(v5) = v6 == 1;
          v4 = v5;
        }
        ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ILFree((LPITEMIDLIST)pidl);
  }
  return v4;
}

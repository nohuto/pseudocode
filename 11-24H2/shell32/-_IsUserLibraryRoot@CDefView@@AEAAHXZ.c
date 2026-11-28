/*
 * XREFs of ?_IsUserLibraryRoot@CDefView@@AEAAHXZ @ 0x1802EFAA0
 * Callers:
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802EBEF0 (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1800816A4 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z @ 0x1801DB430 (-IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_IsUserLibraryRoot(CDefView *this)
{
  struct IShellItem *v1; // rcx
  unsigned int v2; // edi
  int v3; // ebx
  struct IShellItem *v5; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF
  int v7; // [rsp+40h] [rbp-18h] BYREF

  v1 = (struct IShellItem *)*((_QWORD *)this + 102);
  v2 = 0;
  v5 = 0LL;
  if ( (int)GetScopeFromSearch(v1, &v5) >= 0 )
  {
    v2 = IsItemUnderLibrary(v5);
    if ( !v2 )
    {
      ppv = 0LL;
      if ( SHGetKnownFolderItem(
             &FOLDERID_UsersLibraries,
             KF_FLAG_DEFAULT,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &ppv) >= 0 )
      {
        v7 &= v2;
        v3 = ((__int64 (__fastcall *)(struct IShellItem *, void *, _QWORD, int *))v5->lpVtbl->Compare)(
               v5,
               ppv,
               0LL,
               &v7);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        LOBYTE(v2) = v3 == 0;
      }
    }
    ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
  }
  return v2;
}

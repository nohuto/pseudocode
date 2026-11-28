/*
 * XREFs of ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802C8E64
 * Callers:
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1802C9C88 (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     SHBrowseForFolderA @ 0x1802D3D40 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x1802D4080 (SHBrowseForFolderW.c)
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x1803AB388 (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x1803AB608 (-FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z.c)
 * Callees:
 *     ?_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x18018EA00 (-_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802CD658 (-_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ConvertIDListEnumMode(enum FOLDER_ENUM_MODE a1, const ITEMIDLIST *a2, LPITEMIDLIST *a3)
{
  HRESULT v5; // ebx
  const struct _GUID *v6; // r8
  int v7; // eax
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem *v10; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  v5 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v10);
  if ( v5 >= 0 )
  {
    punk = 0LL;
    if ( a1 == FEM_NAVIGATION )
      v7 = _ConvertToNavigationItem(v10, 1, v6, (void **)&punk);
    else
      v7 = _ConvertToViewResultItem((IUnknown *)v10, 1u, v6, (void **)&punk);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v5 = SHGetIDListFromObject(punk, a3);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)v5;
}

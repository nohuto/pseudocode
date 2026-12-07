/*
 * XREFs of ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 * Callers:
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     SHBrowseForFolderA
 *     SHBrowseForFolderW
 * Callees:
 *     ?_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z
 *     ?_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    {
      v7 = _ConvertToNavigationItem((IUnknown *)v10, 1u, v6, (void **)&punk);
    }
    else
    {
      v7 = _ConvertToViewResultItem((IUnknown *)v10, 1u, v6, (void **)&punk);
    }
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

/*
 * XREFs of ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z @ 0x1800A5068
 * Callers:
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802BA9C0 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x180383910 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18009F9D8 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ??1?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A6250 (--1-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800C2628 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9CC0 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x180382210 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _MapExtensionToAppItem(struct IExtensionListItem *a1, struct IShellItem *a2, struct IShellItem **a3)
{
  HRESULT AppIdForExtensionListItem; // ebx
  struct IShellItem *v6; // rax
  IShellItem *v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  PCWSTR pszName; // [rsp+38h] [rbp-28h] BYREF
  __int128 v11; // [rsp+40h] [rbp-20h] BYREF
  int v12; // [rsp+50h] [rbp-10h]
  int v13; // [rsp+88h] [rbp+28h] BYREF
  void *ppv; // [rsp+90h] [rbp+30h] BYREF
  IShellItem *psiParent; // [rsp+98h] [rbp+38h] BYREF

  *a3 = 0LL;
  psiParent = a2;
  if ( a2 && (((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2), psiParent)
    || (Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&psiParent),
        AppIdForExtensionListItem = SHGetKnownFolderItem(
                                      &FOLDERID_AppsFolder,
                                      KF_FLAG_DONT_VERIFY,
                                      0LL,
                                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                      (void **)&psiParent),
        AppIdForExtensionListItem >= 0) )
  {
    pszName = 0LL;
    AppIdForExtensionListItem = GetAppIdForExtensionListItem(a1, (unsigned __int16 **)&pszName);
    if ( AppIdForExtensionListItem >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      AppIdForExtensionListItem = SHCreateItemFromRelativeName(
                                    psiParent,
                                    pszName,
                                    0LL,
                                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                    &ppv);
      if ( AppIdForExtensionListItem >= 0 )
      {
        v9 = 0LL;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v9);
        if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                    &v9,
                    (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                    0,
                    (__int64)&PKEY_Launcher_AppState,
                    1u) >= 0 )
        {
          v13 = 0;
          v11 = PKEY_Launcher_AppState;
          v12 = 7;
          if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v9, &v11, &v13) >= 0 )
          {
            if ( v13 == 8 )
            {
              AppIdForExtensionListItem = -2147467259;
            }
            else if ( v13 == 3 )
            {
              AppIdForExtensionListItem = -2147023728;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass>::~ComPtr<Windows::Foundation::IUriRuntimeClass>(&v9);
        if ( AppIdForExtensionListItem >= 0 )
        {
          v6 = (struct IShellItem *)ppv;
          ppv = 0LL;
          *a3 = v6;
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&pszName);
  }
  v7 = psiParent;
  if ( psiParent )
  {
    psiParent = 0LL;
    ((void (__fastcall *)(IShellItem *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)AppIdForExtensionListItem;
}

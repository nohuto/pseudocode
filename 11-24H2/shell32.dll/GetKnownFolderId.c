/*
 * XREFs of ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 * Callers:
 *     ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z
 *     ?GetLocationType@@YA?AW4LOCATION_TYPE@@PEAUIShellItem@@@Z
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?Initialize@CLibraryPropHandler@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z
 *     ?IsLibrariesFolder@@YAHPEAUIShellItem@@@Z
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z
 *     ?GetKnownFolderIdFromPath@@YAJPEBGPEAU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetKnownFolderId(struct IShellItem *a1, struct _GUID *a2, __int64 a3)
{
  int Related; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+38h] [rbp-20h] BYREF

  v7.Ptr = 0LL;
  *a2 = GUID_NULL;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a1,
              0LL,
              a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v7);
  if ( Related >= 0 )
  {
    pv = 0LL;
    Related = (*(__int64 (__fastcall **)(ULONGLONG, __int64, LPVOID *))(*(_QWORD *)v7.Ptr + 40LL))(
                v7.Ptr,
                2147647488LL,
                &pv);
    if ( Related >= 0 )
    {
      Related = GetKnownFolderIdFromPath((const unsigned __int16 *)pv, a2);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v7.Ptr + 16LL))(v7.Ptr);
  }
  return (unsigned int)Related;
}

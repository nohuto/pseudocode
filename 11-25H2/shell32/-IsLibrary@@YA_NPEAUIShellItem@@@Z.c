/*
 * XREFs of ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1802A88A0
 * Callers:
 *     ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1801D0AC0 (-_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z @ 0x1802A5428 (-GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z @ 0x18037C8C4 (-ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z.c)
 *     ?ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z @ 0x18037CA54 (-ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x1804307D0 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x180430E90 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z @ 0x180431280 (-OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z.c)
 *     ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z @ 0x180431948 (-_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180432EE8 (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x1804346E4 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x1804453DC (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ @ 0x180447534 (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z @ 0x18049E620 (-_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV-$CDPARelease@UIPublishedItemDes.c)
 *     s_GetShellItemBasedOnSelectionModel @ 0x18052FCEC (s_GetShellItemBasedOnSelectionModel.c)
 *     ?CopyItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1805BF0A0 (-CopyItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?MoveItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x1805BF9E0 (-MoveItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?OpenItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x1805BFB10 (-OpenItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RemoveItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x1805BFE90 (-RemoveItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __ @ 0x1800A9270 (__.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall IsLibrary(struct IShellItem *a1)
{
  bool v2; // si
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v5 = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v5) >= 0 )
  {
    v6 = 0LL;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int128 *))(*(_QWORD *)v5 + 112LL))(
           v5,
           &PKEY_NamespaceCLSID,
           &v6) >= 0 )
      v2 = _(&v6, &GUID_a5a3563a_5755_4a6f_854e_afa3230b199f);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return v2;
}

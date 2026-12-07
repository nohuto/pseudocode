/*
 * XREFs of ??0ThreadErrorContext@wil@@QEAA@XZ
 * Callers:
 *     ??$RunFeatureDispatch@AEAV_lambda_f7b635380627b618499f66d304958878_@@@details@wil@@YAJIAEBUDiagnosticsInfo@1@AEAV_lambda_f7b635380627b618499f66d304958878_@@Utag_return_other@01@@Z
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ?_InitTree@CScopeDialog@@AEAAJXZ
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z
 *     ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z
 *     ?ClearAllBanners@StorageProviderBanners@@UEAAJPEBG@Z
 *     ?ClearBanner@StorageProviderBanners@@UEAAJPEBG0@Z
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z
 *     ?GetBanner@StorageProviderBanners@@UEAAJPEBG0PEAPEAG@Z
 *     ?GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ
 *     ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ
 *     ?SetBanner@StorageProviderBanners@@UEAAJPEBG00@Z
 *     ?SetColors@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ
 *     ?SetColors@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z
 */

wil::ThreadErrorContext *__fastcall wil::ThreadErrorContext::ThreadErrorContext(wil::ThreadErrorContext *this)
{
  wil::ThreadErrorContext *v1; // rbx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  int v3; // ecx
  __int64 v4; // rax

  v1 = this;
  LOBYTE(this) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(this);
  *((_DWORD *)v1 + 2) = 0;
  *((_DWORD *)v1 + 3) = 0;
  *(_QWORD *)v1 = ThreadLocalDataCache;
  if ( ThreadLocalDataCache )
  {
    *((_DWORD *)v1 + 3) = *((_DWORD *)ThreadLocalDataCache + 4);
    v3 = **((_DWORD **)ThreadLocalDataCache + 1);
    v4 = *(_QWORD *)v1;
    *((_DWORD *)v1 + 2) = v3;
    *(_DWORD *)(v4 + 16) = v3;
  }
  return v1;
}

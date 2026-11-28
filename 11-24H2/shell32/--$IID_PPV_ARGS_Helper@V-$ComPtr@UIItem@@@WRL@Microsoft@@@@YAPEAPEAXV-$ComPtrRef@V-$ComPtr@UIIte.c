/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007C950
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x180078A98 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x18007B0F0 (-LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAU.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x18007C53C (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800BA120 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?SetImageListForWorkArea@CListViewHost@@AEAAJ_KPEAU_IMAGELIST@@@Z @ 0x1800BA77C (-SetImageListForWorkArea@CListViewHost@@AEAAJ_KPEAU_IMAGELIST@@@Z.c)
 *     ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z @ 0x180146B10 (-GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z.c)
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x1801D6DC4 (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 *     ?_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1801E08F8 (-_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1802C1760 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 *     ?_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z @ 0x1802C1C64 (-_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_RealizeCollection@CPCSettingsEnum@@AEAAJXZ @ 0x1802C2E08 (-_RealizeCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x18032F1CC (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x18033229C (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x180401520 (-_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z.c)
 *     ?_GetHWNDForSearchView@@YAXPEAUIUnknown@@W4SearchView@@PEAPEAUHWND__@@@Z @ 0x180484A84 (-_GetHWNDForSearchView@@YAXPEAUIUnknown@@W4SearchView@@PEAPEAUHWND__@@@Z.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18057DEEC (-MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundatio.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18057EA70 (-MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18057EC64 (-MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections.c)
 *     ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18057FA20 (-MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundat.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IItem>>(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return a1;
}

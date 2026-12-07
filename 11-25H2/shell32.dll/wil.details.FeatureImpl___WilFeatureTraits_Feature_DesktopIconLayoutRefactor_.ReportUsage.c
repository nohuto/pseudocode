/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ
 *     ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 *     ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     __security_check_cookie
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  int v5; // edi
  unsigned int v7; // esi
  unsigned int v8; // r8d
  __int64 v9; // [rsp+30h] [rbp-38h]
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  int v11; // [rsp+48h] [rbp-20h] BYREF
  __int16 v12; // [rsp+4Ch] [rbp-1Ch]

  v5 = a3;
  v7 = a2;
  v8 = *(_DWORD *)Feature_DesktopIconLayoutRefactor__descriptor;
  if ( (*(_DWORD *)Feature_DesktopIconLayoutRefactor__descriptor & 4) == 0 )
  {
    v10 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetCachedFeatureEnabledState(
             (wil::details *)a1,
             &v10);
    v8 = v10;
  }
  LODWORD(v9) = v5;
  v11 = 9;
  v12 = 3;
  wil::details::ReportUsageToService(a1 + 2, 0x31C5E6u, (v8 >> 10) & 1, (v8 >> 11) & 1, (__int64)&v11, v7, v9, a4);
}

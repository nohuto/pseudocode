/*
 * XREFs of ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x180501B94
 * Callers:
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x1800E2DEC (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z @ 0x1804FBC28 (--0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z.c)
 *     ?DisableSpotlightCollection@CDesktopWallpaper@@UEAAJXZ @ 0x1804FC570 (-DisableSpotlightCollection@CDesktopWallpaper@@UEAAJXZ.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800519D4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1800E299C (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18013C4E0 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ @ 0x1801A6864 (-complete_without_lock@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ @ 0x180200014 (--1-$test_watcher@V-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@V.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18020003C (--1-$com_ptr_t@V-$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogT.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$SpotlightDisabled@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z @ 0x1804FAB34 (--$SpotlightDisabled@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z.c)
 *     ?_RestoreImagePositionPreSpotlightEnable@@YAXXZ @ 0x180501D70 (-_RestoreImagePositionPreSpotlightEnable@@YAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix@@@details@wil@@QEAA_NXZ @ 0x180503044 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ResetImagePositionOn_ea_180503044.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x180503B48 (-start@-$tip_test@V-$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_bas.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _RemoveDesktopSpotlightIcon(char a1)
{
  unsigned __int8 v1; // di
  HRESULT v2; // esi
  LSTATUS v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  volatile signed __int32 *v7; // [rsp+38h] [rbp-29h] BYREF
  LPCVOID *p_dwItem1; // [rsp+40h] [rbp-21h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-19h] BYREF
  char v10; // [rsp+50h] [rbp-11h]
  char v11[8]; // [rsp+58h] [rbp-9h] BYREF
  LPCVOID dwItem1; // [rsp+60h] [rbp-1h] BYREF
  void **v13; // [rsp+68h] [rbp+7h] BYREF
  _BYTE v14[48]; // [rsp+70h] [rbp+Fh] BYREF
  volatile signed __int32 *v15; // [rsp+A0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v1 = a1;
  v11[0] = a1;
  v7 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip2::test_data_basic>>::start(
    &v7,
    &p_dwItem1);
  v13 = &tip2::test_watcher<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes,tip2::test_data_basic>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v14,
    (struct wil::details::IFailureCallback *)&v13,
    0LL,
    1);
  v15 = v7;
  if ( v7 )
  {
    _InterlockedIncrement(v7 + 84);
    v1 = v11[0];
  }
  wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>((void **)&v7);
  dwItem1 = 0LL;
  p_dwItem1 = &dwItem1;
  ppidl = 0LL;
  v10 = 1;
  v2 = SHParseDisplayName(L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}", 0LL, &ppidl, 0, 0LL);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_dwItem1);
  v3 = RegDeleteKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Desktop\\NameSpace\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
         0x100u,
         0);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  v5 = RegDeleteTreeW(HKEY_CURRENT_USER, L"Software\\Classes\\CLSID\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}");
  if ( v5 > 0 )
    v5 = (unsigned __int16)v5 | 0x80070000;
  DesktopWallpaperTelemetry::TraceLoggingInfo(
    "_RemoveDesktopSpotlightIcon(%d) hrWow64Key=0x%x hrIconShortcut=0x%x",
    v1,
    v4,
    v5);
  if ( v2 >= 0 )
    SHChangeNotify(4, 0x3000u, dwItem1, 0LL);
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x209,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v2);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::GetImpl'::`2'::impl) )
    _RestoreImagePositionPreSpotlightEnable();
  DesktopWallpaperTelemetry::SpotlightDisabled<bool &>(v11);
  tip2::details::shared_data<0,0,1>::complete_without_lock((__int64)(v15 + 2));
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&dwItem1,
    0LL);
  tip2::test_watcher<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes,tip2::test_data_basic>>::~test_watcher<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes,tip2::test_data_basic>>((__int64)&v13);
  return 0LL;
}

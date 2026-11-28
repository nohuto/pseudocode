/*
 * XREFs of ?SetupAndRunPropertySheet@@YAII@Z @ 0x1804D36E0
 * Callers:
 *     _lambda_856f828d9b2937e4e82d7bd7c54ee067_::_lambda_invoker_cdecl_ @ 0x1804CFE20 (_lambda_856f828d9b2937e4e82d7bd7c54ee067_--_lambda_invoker_cdecl_.c)
 *     _lambda_88ce2f2e15fe8a737b1ae6b2a654ef52_::_lambda_invoker_cdecl_ @ 0x1804CFE30 (_lambda_88ce2f2e15fe8a737b1ae6b2a654ef52_--_lambda_invoker_cdecl_.c)
 *     _lambda_ed7adb8822251162338ef5e1df3b2bd6_::_lambda_invoker_cdecl_ @ 0x1804CFEC0 (_lambda_ed7adb8822251162338ef5e1df3b2bd6_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800C622C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??$IsAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_59203365@@@wil@@U?$ExpiredFeatureBase@UFeatureTraitsBase@details@wil@@W4EmptyVariant@23@$0A@@2@@wil@@YA_NXZ @ 0x1804D01CC (--$IsAnyEnabled@V-$Feature@U__WilFeatureTraits_Feature_59203365@@@wil@@U-$ExpiredFeatureBase@UFe.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x1804D08B4 (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_FolderOptionsGeneralTabDarkModeApplie.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804D0D70 (--1-$test_watcher@V-$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@t.c)
 *     ?AddPropSheetCLSID@@YAXAEBU_GUID@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x1804D0E90 (-AddPropSheetCLSID@@YAXAEBU_GUID@@PEAU_PROPSHEETHEADERW_V2@@@Z.c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x1804D1498 (-CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ.c)
 *     PropertySheetW @ 0x18058C240 (PropertySheetW.c)
 */

__int64 __fastcall SetupAndRunPropertySheet(__int64 a1, __int64 a2, __int64 a3)
{
  UINT v3; // edi
  HWND GlobalFolderOptionsStubWindow; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  const struct _GUID *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  PROPSHEETHEADERW_V2 v12; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v13[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v14[800]; // [rsp+A0h] [rbp-60h] BYREF

  v3 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_Options_SetupAndRunPropertySheetThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  GlobalFolderOptionsStubWindow = CreateGlobalFolderOptionsStubWindow();
  if ( wil::IsAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_59203365>,wil::ExpiredFeatureBase<wil::details::FeatureTraitsBase,enum wil::details::EmptyVariant,0>>() )
  {
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>>((struct wil::details::IFailureCallback *)&v12);
    LOBYTE(v5) = 1;
    AllowDarkModeForWindowWithParentFallback(GlobalFolderOptionsStubWindow, v5, v6, v7);
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)&v12.ppsp->hInstance);
    tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::~test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>((__int64)&v12);
  }
  if ( SHRestricted(REST_NOFOLDEROPTIONS) )
  {
    SHRestrictedMessageBox(GlobalFolderOptionsStubWindow);
  }
  else
  {
    v12.dwSize = 96;
    memset_0(&v12.dwFlags, 0, 0x5CuLL);
    memset_0(v14, 0, sizeof(v14));
    v12.hInstance = g_hinst;
    v12.ppsp = (LPCPROPSHEETPAGEW)v14;
    v12.pfnCallback = (PFNPROPSHEETCALLBACK)lambda_e8c8c9290f5ab08d9b7ac59885f32756_::_lambda_invoker_cdecl_;
    v12.dwFlags = 33554688;
    v12.hwndParent = GlobalFolderOptionsStubWindow;
    v12.pszCaption = (LPCWSTR)30272;
    v12.nStartPage = v3;
    AddPropSheetCLSID(v8, &v12);
    PropertySheetW(&v12);
  }
  DestroyWindow(GlobalFolderOptionsStubWindow);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v9,
      &ShellTask_Options_SetupAndRunPropertySheetThread_Stop,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  return 0LL;
}

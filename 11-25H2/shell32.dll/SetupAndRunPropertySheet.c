/*
 * XREFs of ?SetupAndRunPropertySheet@@YAII@Z
 * Callers:
 *     _lambda_856f828d9b2937e4e82d7bd7c54ee067_::_lambda_invoker_cdecl_
 *     _lambda_88ce2f2e15fe8a737b1ae6b2a654ef52_::_lambda_invoker_cdecl_
 *     _lambda_ed7adb8822251162338ef5e1df3b2bd6_::_lambda_invoker_cdecl_
 * Callees:
 *     ??$IsAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_59203365@@@wil@@U?$ExpiredFeatureBase@UFeatureTraitsBase@details@wil@@W4EmptyVariant@23@$0A@@2@@wil@@YA_NXZ
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_FolderOptionsGeneralTabDarkModeAppliedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?AddPropSheetCLSID@@YAXAEBU_GUID@@PEAU_PROPSHEETHEADERW_V2@@@Z
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 *     PropertySheetW
 */

__int64 __fastcall SetupAndRunPropertySheet(__int64 a1, __int64 a2, __int64 a3)
{
  UINT v3; // edi
  HWND GlobalFolderOptionsStubWindow; // rbx
  __int64 v5; // rdx
  const struct _GUID *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  PROPSHEETHEADERW_V2 v10; // [rsp+30h] [rbp-D0h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v12[800]; // [rsp+A0h] [rbp-60h] BYREF

  v3 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_Options_SetupAndRunPropertySheetThread_Start, a3, 1u, &v11);
  }
  GlobalFolderOptionsStubWindow = CreateGlobalFolderOptionsStubWindow();
  if ( wil::IsAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_59203365>,wil::ExpiredFeatureBase<wil::details::FeatureTraitsBase,enum wil::details::EmptyVariant,0>>() )
  {
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>>((struct wil::details::IFailureCallback *)&v10);
    LOBYTE(v5) = 1;
    AllowDarkModeForWindowWithParentFallback((__int64)GlobalFolderOptionsStubWindow, v5);
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)&v10.ppsp->hInstance);
    tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::~test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>((__int64)&v10);
  }
  if ( SHRestricted(REST_NOFOLDEROPTIONS) )
  {
    SHRestrictedMessageBox((__int64)GlobalFolderOptionsStubWindow);
  }
  else
  {
    v10.dwSize = 96;
    memset_0(&v10.dwFlags, 0, 0x5CuLL);
    memset_0(v12, 0, sizeof(v12));
    v10.hInstance = g_hinst;
    v10.ppsp = (LPCPROPSHEETPAGEW)v12;
    v10.pfnCallback = (PFNPROPSHEETCALLBACK)lambda_e8c8c9290f5ab08d9b7ac59885f32756_::_lambda_invoker_cdecl_;
    v10.dwFlags = 33554688;
    v10.hwndParent = GlobalFolderOptionsStubWindow;
    v10.pszCaption = (LPCWSTR)30272;
    v10.nStartPage = v3;
    AddPropSheetCLSID(v6, &v10);
    PropertySheetW(&v10);
  }
  DestroyWindow(GlobalFolderOptionsStubWindow);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v7, &ShellTask_Options_SetupAndRunPropertySheetThread_Stop, v8, 1u, &v11);
  }
  return 0LL;
}

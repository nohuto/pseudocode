/*
 * XREFs of ?Invoke@Background_Stickers@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180120C40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18002572C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180025784 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025784.c)
 *     ??$BackgroundStickersSettingsClicked@AEAH@PersonalizeSettingsTelemetry@@SAXAEAH@Z @ 0x180116660 (--$BackgroundStickersSettingsClicked@AEAH@PersonalizeSettingsTelemetry@@SAXAEAH@Z.c)
 *     ??$MakeAndInitialize@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@@Z @ 0x180117448 (--$MakeAndInitialize@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@V12.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_DesktopStickerEditorLaunchTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x180118B8C (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_DesktopStickerEditorLaunchTest_attrib.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_DesktopStickerEditorLaunchTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ @ 0x18011A220 (--1-$test_watcher@V-$merged_data@U_tip_DesktopStickerEditorLaunchTest_attributes@@Vtest_data_bas.c)
 *     ?InternalRelease@?$ComPtr@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180120AF8 (-InternalRelease@-$ComPtr@VWorkAroundForegroundBugServiceProvider@Personalization@SystemSettings.c)
 *     ?complete@?$test_watcher@V?$merged_data@U_tip_DesktopStickerEditorLaunchTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAAXXZ @ 0x18012930C (-complete@-$test_watcher@V-$merged_data@U_tip_DesktopStickerEditorLaunchTest_attributes@@Vtest_d.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18012AB08 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall SystemSettings::Personalization::Background_Stickers::Invoke(
        SystemSettings::Personalization::Background_Stickers *this,
        HWND a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rax
  int v5; // eax
  int v7[2]; // [rsp+20h] [rbp-158h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-148h] BYREF
  _BYTE v9[64]; // [rsp+A0h] [rbp-D8h] BYREF
  _BYTE v10[32]; // [rsp+E0h] [rbp-98h] BYREF
  _BYTE v11[32]; // [rsp+100h] [rbp-78h] BYREF
  _BYTE v12[32]; // [rsp+120h] [rbp-58h] BYREF
  _BYTE v13[32]; // [rsp+140h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  PersonalizeSettingsTelemetry::BackgroundStickersSettingsClicked<int &>((__int64)this);
  ++dword_18039FC10;
  v2 = std::to_wstring(v13);
  v3 = std::wstring::wstring((__int64)v12, (__int64)L"ms-stickereditor:");
  v4 = std::operator+<unsigned short>((__int64)v11, v3, (__int64)L"?sessionId=");
  std::operator+<unsigned short>((__int64)v10, v4, v2);
  std::wstring::_Tidy_deallocate((__int64)v11);
  std::wstring::_Tidy_deallocate((__int64)v12);
  std::wstring::_Tidy_deallocate((__int64)v13);
  *(_QWORD *)v7 = 0LL;
  Microsoft::WRL::ComPtr<SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider>::InternalRelease((__int64 *)v7);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider,SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider,>(v7);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2087LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v5,
      v7[0]);
  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.nShow = 1;
  pExecInfo.fMask = 0x8000000;
  pExecInfo.lpFile = (LPCWSTR)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v10);
  pExecInfo.hInstApp = *(HINSTANCE *)v7;
  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_DesktopStickerEditorLaunchTest_attributes,tip2::test_data_basic>>>((struct wil::details::IFailureCallback *)v9);
  if ( ShellExecuteExW(&pExecInfo) )
    tip2::test_watcher<tip2::details::merged_data<_tip_DesktopStickerEditorLaunchTest_attributes,tip2::test_data_basic>>::complete(v9);
  tip2::test_watcher<tip2::details::merged_data<_tip_DesktopStickerEditorLaunchTest_attributes,tip2::test_data_basic>>::~test_watcher<tip2::details::merged_data<_tip_DesktopStickerEditorLaunchTest_attributes,tip2::test_data_basic>>((__int64)v9);
  Microsoft::WRL::ComPtr<SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider>::InternalRelease((__int64 *)v7);
  std::wstring::_Tidy_deallocate((__int64)v10);
  return 0LL;
}

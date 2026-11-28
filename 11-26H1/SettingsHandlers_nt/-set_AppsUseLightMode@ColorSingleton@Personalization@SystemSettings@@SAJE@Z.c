/*
 * XREFs of ?set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801A2018
 * Callers:
 *     ?SetValue@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801335F0 (-SetValue@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801336A0 (-SetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801336B0 (-SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18011919C (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180125D1C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$UwpAppsUseDarkTheme@_N@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAAX$$QEA_N@Z @ 0x1801A09A4 (--$UwpAppsUseDarkTheme@_N@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAAX$$QEA_N@Z.c)
 *     ??1UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801A0C1C (--1UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x1801A0CEC (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?MarkSettingsUpdated@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801A0D98 (-MarkSettingsUpdated@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?StartActivity@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x1801A1638 (-StartActivity@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::set_AppsUseLightMode(char a1)
{
  int Color; // eax
  unsigned int v3; // ebx
  int v5; // eax
  SystemSettings::Personalization::ColorSingleton *v6; // rcx
  __int64 v7; // r8
  char v8[4]; // [rsp+24h] [rbp-DCh] BYREF
  unsigned int v9; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int *v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11[42]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  Color = SystemSettings::Personalization::ColorSingleton::GetColor();
  v3 = Color;
  if ( Color < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)Color);
    return v3;
  }
  if ( (a1 != 0 ? 0xFFFFFF : 0) != 0 )
  {
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v11,
      (__int64)"UwpAppsUseDarkThemeValue");
    v11[0] = (__int64)&PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::`vftable';
    PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::StartActivity((PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue *)v11);
    LOBYTE(v9) = -1;
    BYTE1(v9) = -(a1 != 0);
    BYTE2(v9) = BYTE1(v9);
    HIBYTE(v9) = BYTE1(v9);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1803A8588 + 48LL))(qword_1803A8588, v9);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
        (const char *)(unsigned int)v5);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x136,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
        (const char *)v3);
      PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::~UwpAppsUseDarkThemeValue((PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue *)v11);
      return v3;
    }
    SystemSettings::Personalization::ColorSingleton::MarkSettingsUpdated(v6);
    v9 = 3;
    v10 = &v9;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (__int64)&SystemSettings::Personalization::g_ColorSingleton,
      &v10,
      v7);
    v8[0] = a1 == 0;
    PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::UwpAppsUseDarkTheme<bool>((__int64)v11, v8);
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v11,
      0);
    PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue::~UwpAppsUseDarkThemeValue((PersonalizeSettingsTelemetry::UwpAppsUseDarkThemeValue *)v11);
  }
  return 0LL;
}

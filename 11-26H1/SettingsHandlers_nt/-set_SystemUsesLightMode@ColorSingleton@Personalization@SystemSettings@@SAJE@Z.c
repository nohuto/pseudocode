/*
 * XREFs of ?set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801A24C0
 * Callers:
 *     ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801336B0 (-SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@ColorSetting_SystemTheme@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180133D90 (-SetValue@ColorSetting_SystemTheme@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SystemModeChanged@AEAE@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXAEAE@Z @ 0x1801A0924 (--$SystemModeChanged@AEAE@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXAEAE@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801A0A20 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_.c)
 *     ??1SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801A0BF0 (--1SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x1801A0CEC (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?SetBaseSystemColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x1801A13F4 (-SetBaseSystemColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 *     ?SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z @ 0x1801A1490 (-SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z.c)
 *     ?StartActivity@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x1801A1524 (-StartActivity@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801A16E8 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorT.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::set_SystemUsesLightMode(char a1)
{
  int Color; // eax
  int v3; // ebx
  HKEY v5; // rcx
  int v6; // eax
  char v7; // al
  _BYTE v8[24]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v9[42]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v8[0] = a1;
  Color = SystemSettings::Personalization::ColorSingleton::GetColor();
  v3 = Color;
  if ( Color < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)Color);
    return (unsigned int)v3;
  }
  if ( (a1 != 0 ? 0xFFFFFF : 0) != 0 )
  {
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v9);
    v9[0] = (__int64)&PersonalizeSettingsTelemetry::SystemModeChangedActivity::`vftable';
    PersonalizeSettingsTelemetry::SystemModeChangedActivity::StartActivity((PersonalizeSettingsTelemetry::SystemModeChangedActivity *)v9);
    if ( a1 )
    {
      v6 = SystemSettings::Personalization::ColorSingleton::SetRegBoolean(
             v5,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
             (const WCHAR *)L"ColorPrevalence",
             0);
      v5 = (HKEY)retaddr;
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x157,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
          (const char *)(unsigned int)v6);
      v7 = -1;
    }
    else
    {
      v7 = 0;
    }
    v8[8] = -1;
    v8[9] = v7;
    v8[10] = v7;
    v8[11] = v7;
    v3 = SystemSettings::Personalization::ColorSingleton::SetBaseSystemColor((__int64)v5);
    if ( v3 >= 0 )
      PersonalizeSettingsTelemetry::SystemModeChangedActivity::SystemModeChanged<unsigned char &>((__int64)v9, v8);
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(v9);
    PersonalizeSettingsTelemetry::SystemModeChangedActivity::~SystemModeChangedActivity((PersonalizeSettingsTelemetry::SystemModeChangedActivity *)v9);
    return (unsigned int)v3;
  }
  return 0LL;
}

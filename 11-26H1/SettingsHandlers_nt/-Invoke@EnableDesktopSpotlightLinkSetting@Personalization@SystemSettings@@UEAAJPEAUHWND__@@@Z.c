/*
 * XREFs of ?Invoke@EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180120E10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SpotlightEnableFailed@AEAJAEAJ@PersonalizeSettingsTelemetry@@SAXAEAJ0@Z @ 0x1801175CC (--$SpotlightEnableFailed@AEAJAEAJ@PersonalizeSettingsTelemetry@@SAXAEAJ0@Z.c)
 *     ?SpotlightEnabledViaProtocolLaunch@PersonalizeSettingsTelemetry@@SAXXZ @ 0x1801250D0 (-SpotlightEnabledViaProtocolLaunch@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z @ 0x180199540 (-SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z.c)
 *     ?BackgroundTypeChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x18019AB4C (-BackgroundTypeChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::EnableDesktopSpotlightLinkSetting::Invoke(
        SystemSettings::Personalization::EnableDesktopSpotlightLinkSetting *this,
        _BOOL8 a2)
{
  int v2; // eax
  bool v3; // dl
  int v4; // eax
  int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+18h] BYREF
  int v9; // [rsp+48h] [rbp+20h] BYREF

  LOBYTE(this) = 1;
  v2 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(this, a2);
  v9 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x86B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v2);
    v4 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL, v3);
    v5 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x86D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v4);
    v8 = v5;
    PersonalizeSettingsTelemetry::SpotlightEnableFailed<long &,long &>(&v9, &v8);
  }
  SystemSettings::Personalization::CBackgroundSingleton::BackgroundTypeChanged((SystemSettings::Personalization::CBackgroundSingleton *)&SystemSettings::Personalization::g_BackgroundSingleton);
  PersonalizeSettingsTelemetry::SpotlightEnabledViaProtocolLaunch();
  return 0LL;
}

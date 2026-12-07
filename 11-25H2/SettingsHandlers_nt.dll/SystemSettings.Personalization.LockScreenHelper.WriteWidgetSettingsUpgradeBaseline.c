/*
 * XREFs of ?WriteWidgetSettingsUpgradeBaseline@LockScreenHelper@Personalization@SystemSettings@@SAXXZ
 * Callers:
 *     ?SetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?WindowsCurrentVersion@LockScreenHelper@Personalization@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 *     SystemSettings::Personalization::_anonymous_namespace_::ReadEffectiveWidgetSetting
 *     SystemSettings::Personalization::_anonymous_namespace_::ReadHasUserCustomizedWidgets
 */

void SystemSettings::Personalization::LockScreenHelper::WriteWidgetSettingsUpgradeBaseline(void)
{
  char v0; // dl
  char v1; // dl
  LSTATUS v2; // ebx
  LSTATUS v3; // edi
  LSTATUS v4; // eax
  LPCVOID *v5; // r9
  unsigned __int32 v6; // eax
  const char *v7; // r9
  const char *cbData; // [rsp+28h] [rbp-50h]
  int pvData; // [rsp+30h] [rbp-48h] BYREF
  int EffectiveWidgetSetting; // [rsp+34h] [rbp-44h] BYREF
  int HasUserCustomizedWidgets; // [rsp+38h] [rbp-40h] BYREF
  LPCVOID v12[2]; // [rsp+40h] [rbp-38h] BYREF
  int v13; // [rsp+50h] [rbp-28h]
  unsigned __int64 v14; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl);
  pvData = SystemSettings::Personalization::_anonymous_namespace_::ReadEffectiveWidgetSetting(
             L"LockScreenWidgetsEnabled",
             v0);
  EffectiveWidgetSetting = SystemSettings::Personalization::_anonymous_namespace_::ReadEffectiveWidgetSetting(
                             L"LockScreenWidgetsSystemCurationEnabled",
                             v1);
  HasUserCustomizedWidgets = SystemSettings::Personalization::_anonymous_namespace_::ReadHasUserCustomizedWidgets();
  try
  {
    SystemSettings::Personalization::LockScreenHelper::WindowsCurrentVersion(v12);
    SHDeleteValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
      L"WidgetSettingsUpgradeSnapshotBuildLab");
    SHDeleteValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
      L"WidgetSettingsUpgradeEvaluatedBuildLab");
    v2 = SHSetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
           L"WidgetSettingsUpgradeSnapshotWidgetsEnabled",
           4u,
           &pvData,
           4u);
    v3 = SHSetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
           L"WidgetSettingsUpgradeSnapshotSystemCuration",
           4u,
           &EffectiveWidgetSetting,
           4u);
    v4 = SHSetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
           L"WidgetSettingsUpgradeSnapshotHasUserCustomizedWidgets",
           4u,
           &HasUserCustomizedWidgets,
           4u);
    if ( v2 || v3 || v4 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x14D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenhelper.cpp",
        (const char *)0x8007001DLL,
        (int)"Widget upgrade-preservation baseline DWORD write failed; leaving snapshot absent.",
        cbData);
    }
    else
    {
      v5 = v12;
      if ( v14 > 7 )
      {
        v5 = (LPCVOID *)v12[0];
      }
      v6 = SHSetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
             L"WidgetSettingsUpgradeSnapshotBuildLab",
             1u,
             v5,
             2 * v13 + 2);
      if ( v6 )
      {
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          329LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenhelper.cpp",
          (const char *)v6);
      }
    }
    std::wstring::_Tidy_deallocate((void **)v12);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x150,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenhelper.cpp",
      v7);
  }
}

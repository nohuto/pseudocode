/*
 * XREFs of ?SetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801C6310
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180036278 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056A20 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18008E254 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?LockScreenWidgetsReloadList@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z @ 0x1801BFDA8 (-LockScreenWidgetsReloadList@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEB.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NXZ @ 0x1801CA384 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@de.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801FDEEC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetOrCreateCurationChangeId@LockScreenHelper@Personalization@SystemSettings@@SAJAEAU_GUID@@@Z @ 0x1801FF980 (-GetOrCreateCurationChangeId@LockScreenHelper@Personalization@SystemSettings@@SAJAEAU_GUID@@@Z.c)
 *     ?WriteWidgetSettingsUpgradeBaseline@LockScreenHelper@Personalization@SystemSettings@@SAXXZ @ 0x180200278 (-WriteWidgetSettingsUpgradeBaseline@LockScreenHelper@Personalization@SystemSettings@@SAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::SetValue(
        SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled *this,
        unsigned __int8 a2)
{
  int v3; // eax
  unsigned __int32 v4; // eax
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rbx
  unsigned int pvData; // [rsp+30h] [rbp-28h] BYREF
  GUID pguid; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  pvData = a2;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl) )
  {
    pguid = 0LL;
    v3 = SystemSettings::Personalization::LockScreenHelper::GetOrCreateCurationChangeId(&pguid);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4100LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)(unsigned int)v3);
  }
  v4 = SHSetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
         L"LockScreenWidgetsSystemCurationEnabled",
         4u,
         &pvData,
         4u);
  if ( v4 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             4104LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
             (const char *)v4);
  *((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 237) = a2;
  Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  winrt::hstring::hstring((winrt::hstring *)&pguid, (const unsigned __int16 *)&LocaleName);
  SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsReloadList(
    Instance,
    (winrt::impl **)&pguid);
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&pguid);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl) )
    SystemSettings::Personalization::LockScreenHelper::WriteWidgetSettingsUpgradeBaseline();
  return 0LL;
}

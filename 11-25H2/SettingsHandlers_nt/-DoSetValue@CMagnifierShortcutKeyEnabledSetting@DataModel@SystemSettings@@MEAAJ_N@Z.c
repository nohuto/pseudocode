/*
 * XREFs of ?DoSetValue@CMagnifierShortcutKeyEnabledSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800D3430
 * Callers:
 *     <none>
 * Callees:
 *     ??$MagnifierShortcutKeySettingsAppToggled@AEA_N@MagnifierSettingsTelemetry@@SAXAEA_N@Z @ 0x1800CBDAC (--$MagnifierShortcutKeySettingsAppToggled@AEA_N@MagnifierSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MSKT@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD4E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MSKT@@@details@wil@@QEAA_NW4Repor.c)
 *     ?DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800EF8E0 (-DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierShortcutKeyEnabledSetting::DoSetValue(
        SystemSettings::DataModel::CMagnifierShortcutKeyEnabledSetting *this,
        bool a2)
{
  int v4; // ebx
  bool v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSKT>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MSKT>::GetImpl'::`2'::impl);
  v4 = SystemSettings::DataModel::CInBoxATRegBoolSetting::DoSetValue(this, a2);
  if ( v4 >= 0 )
    MagnifierSettingsTelemetry::MagnifierShortcutKeySettingsAppToggled<bool &>((char *)&v6);
  return (unsigned int)v4;
}

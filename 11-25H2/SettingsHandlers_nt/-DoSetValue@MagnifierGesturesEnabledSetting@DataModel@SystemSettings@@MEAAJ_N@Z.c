/*
 * XREFs of ?DoSetValue@MagnifierGesturesEnabledSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800D3480
 * Callers:
 *     <none>
 * Callees:
 *     ??$MagnifierGesturesSettingsAppToggled@AEBQEBGAEA_N@MagnifierSettingsTelemetry@@SAXAEBQEBGAEA_N@Z @ 0x1800CBCB0 (--$MagnifierGesturesSettingsAppToggled@AEBQEBGAEA_N@MagnifierSettingsTelemetry@@SAXAEBQEBGAEA_N@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MTATG@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD5A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MTATG@@@details@wil@@QEAA_NW4Repo.c)
 *     ?DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800EF8E0 (-DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierGesturesEnabledSetting::DoSetValue(
        SystemSettings::DataModel::MagnifierGesturesEnabledSetting *this,
        bool a2)
{
  int v4; // ebx
  bool v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MTATG>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MTATG>::GetImpl'::`2'::impl);
  v4 = SystemSettings::DataModel::CInBoxATRegBoolSetting::DoSetValue(this, a2);
  if ( v4 >= 0 )
    MagnifierSettingsTelemetry::MagnifierGesturesSettingsAppToggled<unsigned short const * const &,bool &>(
      (const WCHAR **)(*((_QWORD *)this + 11) + 64LL),
      (char *)&v6);
  return (unsigned int)v4;
}

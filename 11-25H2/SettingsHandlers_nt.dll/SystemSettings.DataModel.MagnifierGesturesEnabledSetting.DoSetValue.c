/*
 * XREFs of ?DoSetValue@MagnifierGesturesEnabledSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MagnifierGesturesSettingsAppToggled@AEBQEBGAEA_N@MagnifierSettingsTelemetry@@SAXAEBQEBGAEA_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MTATG@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierGesturesEnabledSetting::DoSetValue(
        SystemSettings::DataModel::MagnifierGesturesEnabledSetting *this,
        unsigned __int8 a2)
{
  int v4; // ebx
  unsigned __int8 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MTATG>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MTATG>::GetImpl'::`2'::impl);
  v4 = SystemSettings::DataModel::CInBoxATRegBoolSetting::DoSetValue(this, a2);
  if ( v4 >= 0 )
  {
    MagnifierSettingsTelemetry::MagnifierGesturesSettingsAppToggled<unsigned short const * const &,bool &>(
      (const WCHAR **)(*((_QWORD *)this + 11) + 64LL),
      (char *)&v6);
  }
  return (unsigned int)v4;
}

/*
 * XREFs of ?GetValueString@CFindMyDeviceUsageInformation@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18024ED30
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180130D58 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign@@@de.c)
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x18024E4B4 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyDeviceUsageInformation::GetValueString(
        SystemSettings::DataModel::CFindMyDeviceUsageInformation *this,
        HSTRING *a2)
{
  char CurrentState; // al
  HSTRING *v4; // r8
  wchar_t *v5; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign>::GetImpl'::`2'::impl);
  CurrentState = GetCurrentState();
  v5 = L"SystemSettings_Privacy_UsageInformation_On";
  if ( (CurrentState & 0x20) == 0 )
    v5 = L"SystemSettings_Privacy_UsageInformation_Off";
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v5, a2, v4);
}

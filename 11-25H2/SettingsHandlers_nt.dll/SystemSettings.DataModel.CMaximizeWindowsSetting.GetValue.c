/*
 * XREFs of ?GetValue@CMaximizeWindowsSetting@DataModel@SystemSettings@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

bool __fastcall SystemSettings::DataModel::CMaximizeWindowsSetting::GetValue(
        SystemSettings::DataModel::CMaximizeWindowsSetting *this)
{
  unsigned int v1; // eax
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MaximizeWindow>::GetImpl'::`2'::impl);
  v3 = 0;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"MaximizeWindowsByDefault", &v3) >= 0 )
  {
    v1 = v3;
  }
  else
  {
    v1 = 0;
  }
  return v1 != 0;
}

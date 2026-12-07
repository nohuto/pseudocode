/*
 * XREFs of ?DoSetValue@CMagnifierMultiMonitorZoomSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$PerMonitorZoomSettingsAppToggled@AEA_NAEB_N@MagnifierSettingsTelemetry@@SAXAEA_NAEB_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierMultiMonitorZoomSetting::DoSetValue(
        SystemSettings::DataModel::CMagnifierMultiMonitorZoomSetting *this,
        unsigned __int8 a2)
{
  int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int8 v8; // [rsp+38h] [rbp+10h] BYREF
  bool ATRunningState; // [rsp+40h] [rbp+18h] BYREF

  v8 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  v4 = SystemSettings::DataModel::CInBoxATRegBoolSetting::DoSetValue(this, a2);
  if ( v4 >= 0 )
  {
    ATRunningState = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
                       *(SystemSettings::DataModel::CInBoxATStateWatcher **)(*((_QWORD *)this + 11) + 32LL),
                       1,
                       v5,
                       v6);
    MagnifierSettingsTelemetry::PerMonitorZoomSettingsAppToggled<bool &,bool const &>(
      (char *)&v8,
      (char *)&ATRunningState);
  }
  return (unsigned int)v4;
}

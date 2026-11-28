/*
 * XREFs of ?DoSetValue@CMagnifierMultiMonitorZoomSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800D33C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$PerMonitorZoomSettingsAppToggled@AEA_NAEB_N@MagnifierSettingsTelemetry@@SAXAEA_NAEB_N@Z @ 0x1800CCF68 (--$PerMonitorZoomSettingsAppToggled@AEA_NAEB_N@MagnifierSettingsTelemetry@@SAXAEA_NAEB_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD428 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 *     ?DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800EF8E0 (-DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z @ 0x1800F00FC (-GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierMultiMonitorZoomSetting::DoSetValue(
        SystemSettings::DataModel::CMagnifierMultiMonitorZoomSetting *this,
        bool a2)
{
  int v4; // ebx
  bool v6; // [rsp+38h] [rbp+10h] BYREF
  bool ATRunningState; // [rsp+40h] [rbp+18h] BYREF

  v6 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  v4 = SystemSettings::DataModel::CInBoxATRegBoolSetting::DoSetValue(this, a2);
  if ( v4 >= 0 )
  {
    ATRunningState = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
                       *(SystemSettings::DataModel::CInBoxATStateWatcher **)(*((_QWORD *)this + 11) + 32LL),
                       1);
    MagnifierSettingsTelemetry::PerMonitorZoomSettingsAppToggled<bool &,bool const &>(
      (char *)&v6,
      (char *)&ATRunningState);
  }
  return (unsigned int)v4;
}

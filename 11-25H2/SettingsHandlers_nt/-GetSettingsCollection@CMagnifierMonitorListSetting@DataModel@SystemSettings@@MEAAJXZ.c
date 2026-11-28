/*
 * XREFs of ?GetSettingsCollection@CMagnifierMonitorListSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800D6CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD428 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierMonitorListSetting::GetSettingsCollection(
        SystemSettings::DataModel::CMagnifierMonitorListSetting *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  return SystemSettings::DataModel::CMagnifierMonitorListSetting::PopulateMonitorList(this, 0);
}

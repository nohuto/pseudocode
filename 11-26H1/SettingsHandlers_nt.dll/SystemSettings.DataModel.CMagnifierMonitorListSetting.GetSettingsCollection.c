/*
 * XREFs of ?GetSettingsCollection@CMagnifierMonitorListSetting@DataModel@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CMagnifierMonitorListSetting::GetSettingsCollection(
        SystemSettings::DataModel::CMagnifierMonitorListSetting *this)
{
  return SystemSettings::DataModel::CMagnifierMonitorListSetting::PopulateMonitorList(this);
}

/*
 * XREFs of ?GetSettingsCollection@CMagnifierMonitorListSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x18007C120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CMagnifierMonitorListSetting::GetSettingsCollection(
        SystemSettings::DataModel::CMagnifierMonitorListSetting *this)
{
  return SystemSettings::DataModel::CMagnifierMonitorListSetting::PopulateMonitorList(this);
}

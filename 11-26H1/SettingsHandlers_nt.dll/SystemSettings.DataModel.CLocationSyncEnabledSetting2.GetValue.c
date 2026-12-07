/*
 * XREFs of ?GetValue@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ
 */

bool __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting2::GetValue(
        SystemSettings::DataModel::CLocationSyncEnabledSetting2 *this)
{
  return (GetCurrentState() & 0x20) != 0;
}

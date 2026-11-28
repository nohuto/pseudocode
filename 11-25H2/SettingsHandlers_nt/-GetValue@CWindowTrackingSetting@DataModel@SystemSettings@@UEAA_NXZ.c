/*
 * XREFs of ?GetValue@CWindowTrackingSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800C4540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
bool __fastcall SystemSettings::DataModel::CWindowTrackingSetting::GetValue(
        SystemSettings::DataModel::CWindowTrackingSetting *this)
{
  return SystemSettings::DataModel::IsActivateOnHoverEnabled(this);
}

/*
 * XREFs of ?GetValue@CClickLockSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800C4120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
bool __fastcall SystemSettings::DataModel::CClickLockSetting::GetValue(
        SystemSettings::DataModel::CClickLockSetting *this)
{
  return SystemSettings::DataModel::IsClickLockEnabled(this);
}

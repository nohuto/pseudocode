/*
 * XREFs of ?GetValue@CClickLockSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x18006E300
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

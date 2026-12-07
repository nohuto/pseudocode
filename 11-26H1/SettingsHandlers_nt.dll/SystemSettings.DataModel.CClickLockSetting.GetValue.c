/*
 * XREFs of ?GetValue@CClickLockSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsClickLockEnabled@DataModel@SystemSettings@@YA_NXZ
 */

// attributes: thunk
bool __fastcall SystemSettings::DataModel::CClickLockSetting::GetValue(
        SystemSettings::DataModel::CClickLockSetting *this)
{
  return SystemSettings::DataModel::IsClickLockEnabled(this);
}

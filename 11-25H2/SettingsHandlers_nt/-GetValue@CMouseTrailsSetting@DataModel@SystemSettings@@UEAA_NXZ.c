/*
 * XREFs of ?GetValue@CMouseTrailsSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800C4530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
bool __fastcall SystemSettings::DataModel::CMouseTrailsSetting::GetValue(
        SystemSettings::DataModel::CMouseTrailsSetting *this)
{
  return SystemSettings::DataModel::AreTrailsEnabled(this);
}

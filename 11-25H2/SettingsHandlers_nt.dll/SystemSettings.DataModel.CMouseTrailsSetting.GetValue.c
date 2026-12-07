/*
 * XREFs of ?GetValue@CMouseTrailsSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTrailsEnabled@DataModel@SystemSettings@@YA_NXZ
 */

// attributes: thunk
bool __fastcall SystemSettings::DataModel::CMouseTrailsSetting::GetValue(
        SystemSettings::DataModel::CMouseTrailsSetting *this)
{
  return SystemSettings::DataModel::AreTrailsEnabled(this);
}

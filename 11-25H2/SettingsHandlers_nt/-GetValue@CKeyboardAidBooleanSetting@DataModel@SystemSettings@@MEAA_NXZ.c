/*
 * XREFs of ?GetValue@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800CAA90
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInitialized@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x1800CA790 (-EnsureInitialized@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@IEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CKeyboardAidBooleanSetting::GetValue(
        SystemSettings::DataModel::CKeyboardAidBooleanSetting *this)
{
  SystemSettings::DataModel::CKeyboardAidBooleanSetting::EnsureInitialized(this);
  return SystemSettings::DataModel::CAccSPIBooleanSetting::GetValue(this);
}

/*
 * XREFs of ?GetValue@ScreenTintIntensitySetting@DataModel@SystemSettings@@MEAAKXZ @ 0x18008CED0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetIntensity@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x18005E8F4 (-SetIntensity@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x180092BC0 (-GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::ScreenTintIntensitySetting::GetValue(
        SystemSettings::DataModel::ScreenTintSettingState **this)
{
  unsigned int Value; // ebx
  __int64 v3; // r8

  Value = SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::GetValue((SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *)this);
  SystemSettings::DataModel::ScreenTintSettingState::SetIntensity(this[35], Value, v3);
  return Value;
}

/*
 * XREFs of ?GetValue@ScreenTintIntensitySetting@DataModel@SystemSettings@@MEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ
 *     ?SetIntensity@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z
 */

__int64 __fastcall SystemSettings::DataModel::ScreenTintIntensitySetting::GetValue(
        SystemSettings::DataModel::ScreenTintSettingState **this)
{
  unsigned int Value; // ebx

  Value = SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::GetValue((SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *)this);
  SystemSettings::DataModel::ScreenTintSettingState::SetIntensity(this[35], Value);
  return Value;
}

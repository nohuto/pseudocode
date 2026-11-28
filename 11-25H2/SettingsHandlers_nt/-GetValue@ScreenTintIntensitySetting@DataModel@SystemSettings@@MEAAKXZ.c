/*
 * XREFs of ?GetValue@ScreenTintIntensitySetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800EAFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetIntensity@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800EB784 (-SetIntensity@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800F09A0 (-GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::ScreenTintIntensitySetting::GetValue(
        SystemSettings::DataModel::ScreenTintSettingState **this)
{
  unsigned int Value; // ebx

  Value = SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::GetValue((SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *)this);
  SystemSettings::DataModel::ScreenTintSettingState::SetIntensity(this[35], Value);
  return Value;
}

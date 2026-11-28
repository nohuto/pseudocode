/*
 * XREFs of ?DoGetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x1800E9BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?DoGetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x1800EF740 (-DoGetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::ScreenTintActiveSetting::DoGetValue(
        SystemSettings::DataModel::ScreenTintSettingState **this,
        bool *a2)
{
  SystemSettings::DataModel::CInBoxATRegBoolSetting::DoGetValue(
    (SystemSettings::DataModel::CInBoxATRegBoolSetting *)this,
    a2);
  SystemSettings::DataModel::ScreenTintSettingState::set_IsScreenTintEnabled(this[35], *a2);
}

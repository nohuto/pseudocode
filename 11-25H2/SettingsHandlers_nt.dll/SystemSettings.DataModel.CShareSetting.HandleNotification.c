/*
 * XREFs of ?HandleNotification@CShareSetting@DataModel@SystemSettings@@UEAAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CShareSetting::HandleNotification(
        SystemSettings::DataModel::CShareSetting *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CShareSetting *)((char *)this - 216),
    (const unsigned __int16 *)&stru_180364C70);
}

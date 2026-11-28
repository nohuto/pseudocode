/*
 * XREFs of ?HandleNotification@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAX_N@Z @ 0x18006E8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CTimeSetAutoSetting::HandleNotification(
        SystemSettings::DataModel::CTimeSetAutoSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CTimeSetAutoSetting *)((char *)this - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CTimeSetAutoSetting *)((char *)this - 208),
    (const WCHAR *)&stru_1802E91E0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
}

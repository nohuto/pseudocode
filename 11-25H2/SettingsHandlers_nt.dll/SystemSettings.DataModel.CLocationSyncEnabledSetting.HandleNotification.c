/*
 * XREFs of ?HandleNotification@CLocationSyncEnabledSetting@DataModel@SystemSettings@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::HandleNotification(
        SystemSettings::DataModel::CLocationSyncEnabledSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CLocationSyncEnabledSetting *)((char *)this - 216);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CLocationSyncEnabledSetting *)((char *)this - 216),
    (const unsigned __int16 *)&stru_180364C70);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"ActionDescription");
}

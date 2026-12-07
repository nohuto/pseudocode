/*
 * XREFs of ?HandleNotification@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::HandleNotification(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CTimeZoneInfoSetting *)((char *)this - 216);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CTimeZoneInfoSetting *)((char *)this - 216),
    L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const unsigned __int16 *)&stru_180364C70);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const unsigned __int16 *)&stru_18036EDF8);
}

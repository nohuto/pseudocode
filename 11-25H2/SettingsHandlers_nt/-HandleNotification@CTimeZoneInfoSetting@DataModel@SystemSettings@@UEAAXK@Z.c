/*
 * XREFs of ?HandleNotification@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x180148B60
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::HandleNotification(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d
  unsigned int v5; // r8d

  v3 = (SystemSettings::DataModel::CTimeZoneInfoSetting *)((char *)this - 216);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CTimeZoneInfoSetting *)((char *)this - 216),
    L"Value",
    a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180364C70, v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_18036EDF8, v5);
}

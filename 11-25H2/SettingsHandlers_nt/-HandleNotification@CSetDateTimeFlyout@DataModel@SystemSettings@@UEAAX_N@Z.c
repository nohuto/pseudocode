/*
 * XREFs of ?HandleNotification@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAX_N@Z @ 0x18014C0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CSetDateTimeFlyout::HandleNotification(
        SystemSettings::DataModel::CSetDateTimeFlyout *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d

  v3 = (SystemSettings::DataModel::CSetDateTimeFlyout *)((char *)this - 216);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSetDateTimeFlyout *)((char *)this - 216),
    (const WCHAR *)&stru_180364C70,
    a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_18036EDF8, v4);
}

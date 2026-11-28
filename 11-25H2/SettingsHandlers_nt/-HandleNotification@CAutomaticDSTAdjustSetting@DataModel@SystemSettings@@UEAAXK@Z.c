/*
 * XREFs of ?HandleNotification@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x180148AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18014A6A0 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::HandleNotification(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx
  unsigned int v2; // r8d
  unsigned int v3; // r8d
  unsigned int v4; // r8d

  v1 = (SystemSettings::DataModel::CAutomaticDSTAdjustSetting *)((char *)this - 216);
  SystemSettings::DataModel::CAutomaticDSTAdjustSetting::_InitializeValue((SystemSettings::DataModel::CAutomaticDSTAdjustSetting *)((char *)this - 216));
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value", v2);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)&stru_180364C70, v3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)&stru_18036EDF8, v4);
}

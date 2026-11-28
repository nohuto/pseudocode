/*
 * XREFs of ?HandleNotification@AccessibilityRegBoolSetting@DataModel@SystemSettings@@UEAAXW4SettingsACCRefreshClass@23@@Z @ 0x180092D80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::AccessibilityRegBoolSetting::HandleNotification(__int64 a1, int a2)
{
  if ( a2 == 1 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value");
}

/*
 * XREFs of ?HandleNotification@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAAXW4EThemeOperation@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CHighContrastActiveSetting::HandleNotification(__int64 a1, int a2)
{
  if ( ((a2 - 1) & 0xFFFFFFFD) == 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value");
  }
}

/*
 * XREFs of ?HandleNotification@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAAXW4AccessibilitySettings@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::HandleNotification(__int64 a1, int a2)
{
  if ( !a2 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 232),
      L"Value");
  }
}

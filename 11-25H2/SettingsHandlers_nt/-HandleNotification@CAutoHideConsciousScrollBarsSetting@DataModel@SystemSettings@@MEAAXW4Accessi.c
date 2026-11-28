/*
 * XREFs of ?HandleNotification@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAAXW4AccessibilitySettings@23@@Z @ 0x18009F980
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  if ( !a2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 232),
      L"Value",
      a3);
}

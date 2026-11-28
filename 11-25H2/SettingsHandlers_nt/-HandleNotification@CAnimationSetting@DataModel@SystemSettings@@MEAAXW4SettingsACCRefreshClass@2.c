/*
 * XREFs of ?HandleNotification@CAnimationSetting@DataModel@SystemSettings@@MEAAXW4SettingsACCRefreshClass@23@@Z @ 0x18009F950
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CAnimationSetting::HandleNotification(__int64 a1, int a2, unsigned int a3)
{
  if ( a2 == 4 )
  {
    *(_BYTE *)(a1 + 34) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 232),
      L"Value",
      a3);
  }
}

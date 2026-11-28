/*
 * XREFs of ?HandleNotification@CBackgroundPicker@DataModel@SystemSettings@@UEAAXW4BackgroundNotification@Personalization@3@@Z @ 0x18022ADA0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CBackgroundPicker::HandleNotification(__int64 a1, int a2, unsigned int a3)
{
  if ( !a2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
      (const WCHAR *)&stru_18036EDF8,
      a3);
}

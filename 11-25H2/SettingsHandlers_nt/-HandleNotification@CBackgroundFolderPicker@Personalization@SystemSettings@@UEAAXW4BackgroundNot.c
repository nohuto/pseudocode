/*
 * XREFs of ?HandleNotification@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x180183D70
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::CBackgroundFolderPicker::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  const HSTRING__ *v3; // rdx

  if ( a2 )
  {
    if ( a2 != 4 )
      return;
    v3 = &stru_180364C70;
  }
  else
  {
    v3 = &stru_18036EDF8;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
    (const WCHAR *)v3,
    a3);
}

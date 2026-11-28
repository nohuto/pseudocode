/*
 * XREFs of ?HandleNotification@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18012CE80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::CBackgroundFolderPicker::HandleNotification(__int64 a1, int a2)
{
  const HSTRING__ *v2; // rdx

  if ( a2 )
  {
    if ( a2 != 4 )
      return;
    v2 = &stru_1802E91E0;
  }
  else
  {
    v2 = &stru_1802F2230;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
    (const WCHAR *)v2);
}

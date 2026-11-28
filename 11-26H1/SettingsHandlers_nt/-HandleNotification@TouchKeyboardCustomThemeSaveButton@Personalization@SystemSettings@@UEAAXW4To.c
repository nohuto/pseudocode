/*
 * XREFs of ?HandleNotification@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAAXW4TouchKeyboardCustomThemeNotification@23@@Z @ 0x18018E840
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton::HandleNotification(
        __int64 a1,
        unsigned int a2)
{
  int v2; // eax

  if ( a2 <= 0xB )
  {
    v2 = 2817;
    if ( _bittest(&v2, a2) )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
        (const WCHAR *)&stru_1802E91E0);
  }
}

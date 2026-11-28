/*
 * XREFs of ?HandleNotification@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAAXW4TouchKeyboardCustomThemeNotification@23@@Z @ 0x1801E9660
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton::HandleNotification(
        __int64 a1,
        unsigned int a2,
        unsigned int a3)
{
  int v3; // eax

  if ( a2 <= 0xB )
  {
    v3 = 2817;
    if ( _bittest(&v3, a2) )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
        (const WCHAR *)&stru_180364C70,
        a3);
  }
}

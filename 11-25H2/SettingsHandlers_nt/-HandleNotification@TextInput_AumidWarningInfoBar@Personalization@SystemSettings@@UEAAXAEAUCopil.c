/*
 * XREFs of ?HandleNotification@TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAXAEAUCopilotHWKeyNotificationItem@DataModel@3@@Z @ 0x1801DC230
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::TextInput_AumidWarningInfoBar::HandleNotification(
        SystemSettings::Personalization::TextInput_AumidWarningInfoBar *this,
        struct SystemSettings::DataModel::CopilotHWKeyNotificationItem *a2,
        unsigned int a3)
{
  if ( *((_BYTE *)this + 32) )
  {
    if ( *(_DWORD *)a2 == 4 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Personalization::TextInput_AumidWarningInfoBar *)((char *)this - 208),
        (const WCHAR *)&stru_180398510,
        a3);
  }
}

/*
 * XREFs of ?HandleNotification@TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAXAEAUCopilotHWKeyNotificationItem@DataModel@3@@Z @ 0x180182370
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::TextInput_AumidWarningInfoBar::HandleNotification(
        SystemSettings::Personalization::TextInput_AumidWarningInfoBar *this,
        struct SystemSettings::DataModel::CopilotHWKeyNotificationItem *a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rcx

  v2 = (SystemSettings::Personalization::TextInput_AumidWarningInfoBar *)((char *)this - 208);
  if ( *((_BYTE *)v2 + 240) )
  {
    if ( *(_DWORD *)a2 == 4 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180319DE0);
  }
}

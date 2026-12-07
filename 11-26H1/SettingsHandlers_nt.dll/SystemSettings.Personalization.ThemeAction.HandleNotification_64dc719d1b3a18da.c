/*
 * XREFs of ?HandleNotification@ThemeAction@Personalization@SystemSettings@@UEAAXW4ThemeOperation@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::ThemeAction::HandleNotification(__int64 a1, int a2)
{
  if ( !a2 || (unsigned int)(a2 - 1) <= 1 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const unsigned __int16 *)&stru_18031D210);
  }
}

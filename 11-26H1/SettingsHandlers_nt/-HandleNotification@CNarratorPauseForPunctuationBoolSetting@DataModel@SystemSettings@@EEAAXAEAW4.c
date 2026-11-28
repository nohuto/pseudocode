/*
 * XREFs of ?HandleNotification@CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@EEAAXAEAW4NarratorSettingNotificationType@23@@Z @ 0x180086C10
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting::HandleNotification(
        SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *this,
        enum SystemSettings::DataModel::NarratorSettingNotificationType *a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( *(_DWORD *)a2 == 5 )
  {
    v2 = (SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CNarratorPauseForPunctuationBoolSetting *)((char *)this + 32),
      L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1802E91E0);
  }
}

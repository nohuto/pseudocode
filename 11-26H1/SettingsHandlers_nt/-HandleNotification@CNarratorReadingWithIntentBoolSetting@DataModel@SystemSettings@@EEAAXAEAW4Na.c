/*
 * XREFs of ?HandleNotification@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAXAEAW4NarratorSettingNotificationType@23@@Z @ 0x180086C50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting::HandleNotification(
        SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *this,
        enum SystemSettings::DataModel::NarratorSettingNotificationType *a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  const HSTRING__ *v3; // rdx
  SystemSettings::DataModel::CSettingBase *v4; // rcx

  if ( *(_DWORD *)a2 == 5 )
  {
    v2 = (SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *)((char *)this + 32),
      L"Value");
    v3 = &stru_1802E91E0;
    v4 = v2;
  }
  else
  {
    if ( *(_DWORD *)a2 != 3 )
      return;
    v4 = (SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *)((char *)this + 32);
    v3 = &stru_1802F9E10;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)v3);
}

/*
 * XREFs of ?HandleNotification@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAXAEAW4NarratorSettingNotificationType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::HandleNotification(
        SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *this,
        enum SystemSettings::DataModel::NarratorSettingNotificationType *a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  const unsigned __int16 *v3; // rdx
  SystemSettings::DataModel::CSettingBase *v4; // rcx

  if ( *(_DWORD *)a2 == 5 )
  {
    v2 = (SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this + 32),
      L"PossibleValues");
    v3 = L"Value";
    v4 = v2;
  }
  else
  {
    if ( *(_DWORD *)a2 != 4 )
    {
      return;
    }
    v4 = (SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this + 32);
    v3 = (const unsigned __int16 *)&stru_1802F9E10;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, v3);
}

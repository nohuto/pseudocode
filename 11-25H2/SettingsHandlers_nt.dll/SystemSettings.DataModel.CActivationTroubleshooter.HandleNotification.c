/*
 * XREFs of ?HandleNotification@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAXW4ActivationCompletionType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CActivationTroubleshooter::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( !a2 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      L"ActionDescription");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_18036EE48);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_18036EDF8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Action");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180379ED8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180379EF0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_18037A100);
  }
}

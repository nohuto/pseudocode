/*
 * XREFs of ?HandleNotification@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAXW4AeroSnapNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::MultiTasking::MultiTaskingSnapAssist::HandleNotification(__int64 a1, int a2)
{
  const unsigned __int16 *v2; // rdx

  if ( a2 == 1 )
  {
    v2 = L"Value";
  }
  else
  {
    if ( a2 )
    {
      return;
    }
    v2 = (const unsigned __int16 *)&stru_180364C70;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)(a1 - 208), v2);
}

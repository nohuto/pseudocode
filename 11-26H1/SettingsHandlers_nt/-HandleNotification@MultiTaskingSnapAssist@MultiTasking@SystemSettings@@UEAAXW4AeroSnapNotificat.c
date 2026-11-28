/*
 * XREFs of ?HandleNotification@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAXW4AeroSnapNotification@23@@Z @ 0x1801E56C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::MultiTasking::MultiTaskingSnapAssist::HandleNotification(__int64 a1, int a2)
{
  const WCHAR *v2; // rdx

  if ( a2 == 1 )
  {
    v2 = L"Value";
  }
  else
  {
    if ( a2 )
      return;
    v2 = (const WCHAR *)&stru_1802E91E0;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)(a1 - 208), v2);
}

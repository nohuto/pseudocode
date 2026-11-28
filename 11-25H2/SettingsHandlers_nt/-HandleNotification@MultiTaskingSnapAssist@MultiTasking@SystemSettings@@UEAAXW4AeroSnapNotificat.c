/*
 * XREFs of ?HandleNotification@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAXW4AeroSnapNotification@23@@Z @ 0x18023DBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::MultiTasking::MultiTaskingSnapAssist::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  const WCHAR *v3; // rdx

  if ( a2 == 1 )
  {
    v3 = L"Value";
  }
  else
  {
    if ( a2 )
      return;
    v3 = (const WCHAR *)&stru_180364C70;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)(a1 - 208), v3, a3);
}

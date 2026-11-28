/*
 * XREFs of ?HandleNotification@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAXUCorpDeviceNotification@DataModel@3@@Z @ 0x1801B1410
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::HandleNotification(__int64 a1, __int64 a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rcx

  if ( (_DWORD)a2 == 1 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    *((_BYTE *)v2 + 319) = BYTE4(a2);
  }
  else
  {
    if ( (_DWORD)a2 != 5 )
      return;
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    *((_BYTE *)v2 + 319) = BYTE4(a2);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180321DA0);
}

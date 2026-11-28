/*
 * XREFs of ?HandleNotification@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAXUCorpDeviceNotification@DataModel@3@@Z @ 0x1801B13D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rcx

  if ( (_DWORD)a2 == 4 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    *((_BYTE *)v2 + 332) = BYTE4(a2) == 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1803228D8);
  }
}

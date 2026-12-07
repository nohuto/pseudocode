/*
 * XREFs of ?HandleNotification@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAXUCorpDeviceNotification@DataModel@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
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
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1803228D8);
  }
}

/*
 * XREFs of ?HandleNotification@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAXUCorpDeviceNotification@DataModel@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( (_DWORD)a2 == 5 && !BYTE4(a2) )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    *(_BYTE *)(a1 + 33) = 0;
    *(_BYTE *)(a1 - 216 + 248) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const unsigned __int16 *)&stru_180321E48);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180321E90);
  }
}

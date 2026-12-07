/*
 * XREFs of ?HandleNotification@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@UEAAXW4InboxATSettings@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CInboxATPersistentRunStateSetting::HandleNotification(__int64 a1, int a2)
{
  if ( !a2 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
      L"Value");
  }
}

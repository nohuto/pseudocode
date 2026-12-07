/*
 * XREFs of ?HandleNotification@MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleNotification@CInBoxATRegListSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 *     ?IsMultiMonitorZoomEnabled@MagnifierDisplayTech@DataModel@SystemSettings@@SA_NXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::MagnifierLockViewShortcutSetting::HandleNotification(__int64 a1)
{
  char IsMultiMonitorZoomEnabled; // al

  IsMultiMonitorZoomEnabled = SystemSettings::DataModel::MagnifierDisplayTech::IsMultiMonitorZoomEnabled();
  if ( *(_BYTE *)(a1 - 208 + 288) != IsMultiMonitorZoomEnabled )
  {
    *(_BYTE *)(a1 + 80) = IsMultiMonitorZoomEnabled;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_1802E91E0);
  }
  SystemSettings::DataModel::CInBoxATRegListSetting::HandleNotification(a1);
}

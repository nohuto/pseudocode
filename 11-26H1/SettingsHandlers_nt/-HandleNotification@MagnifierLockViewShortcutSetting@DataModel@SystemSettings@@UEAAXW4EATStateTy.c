/*
 * XREFs of ?HandleNotification@MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007CB60
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsMultiMonitorZoomEnabled@MagnifierDisplayTech@DataModel@SystemSettings@@SA_NXZ @ 0x18007CD50 (-IsMultiMonitorZoomEnabled@MagnifierDisplayTech@DataModel@SystemSettings@@SA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierLockViewShortcutSetting::HandleNotification(
        __int64 a1,
        unsigned int a2)
{
  char IsMultiMonitorZoomEnabled; // al

  IsMultiMonitorZoomEnabled = SystemSettings::DataModel::MagnifierDisplayTech::IsMultiMonitorZoomEnabled();
  if ( *(_BYTE *)(a1 - 208 + 288) != IsMultiMonitorZoomEnabled )
  {
    *(_BYTE *)(a1 + 80) = IsMultiMonitorZoomEnabled;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802E91E0);
  }
  return SystemSettings::DataModel::CInBoxATRegListSetting::HandleNotification(a1, a2);
}

/*
 * XREFs of ?HandleNotification@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800395D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleSelectDeviceSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleSelectDeviceSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  if ( *(_DWORD *)a2 == 6 || *(_DWORD *)a2 == 7 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleSelectDeviceSetting *)((char *)this + 32),
      (const WCHAR *)&stru_1802E91E0);
}

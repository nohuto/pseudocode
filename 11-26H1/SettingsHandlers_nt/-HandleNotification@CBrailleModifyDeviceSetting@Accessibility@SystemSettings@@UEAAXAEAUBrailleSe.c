/*
 * XREFs of ?HandleNotification@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800395A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  if ( *(_DWORD *)a2 == 15 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleModifyDeviceSetting *)((char *)this + 32),
      (const WCHAR *)&stru_1802F2230);
}

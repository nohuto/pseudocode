/*
 * XREFs of ?HandleNotification@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800394B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  const HSTRING__ *v2; // rdx

  if ( *(_DWORD *)a2 == 7 )
  {
    v2 = &stru_1802F2410;
  }
  else
  {
    if ( *(_DWORD *)a2 != 8 )
      return;
    v2 = &stru_1802F22E0;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *)((char *)this + 32),
    (const WCHAR *)v2);
}

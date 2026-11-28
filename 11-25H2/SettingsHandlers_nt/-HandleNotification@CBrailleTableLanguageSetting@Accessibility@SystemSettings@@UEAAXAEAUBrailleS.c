/*
 * XREFs of ?HandleNotification@CBrailleTableLanguageSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180081F70
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleTableLanguageSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleTableLanguageSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2,
        unsigned int a3)
{
  if ( *(_DWORD *)a2 == 4 || *(_DWORD *)a2 == 15 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleTableLanguageSetting *)((char *)this + 32),
      (const WCHAR *)&stru_18036EDF8,
      a3);
}

/*
 * XREFs of ?HandleNotification@CBrailleTableTypeSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180039600
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleTableTypeSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleTableTypeSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rcx
  const WCHAR *v3; // rdx
  SystemSettings::DataModel::CSettingBase *v4; // rbx

  if ( *(_DWORD *)a2 != 4 )
  {
    if ( *(_DWORD *)a2 == 10 )
    {
      v4 = (SystemSettings::Accessibility::CBrailleTableTypeSetting *)((char *)this + 32);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CBrailleTableTypeSetting *)((char *)this + 32),
        L"PossibleValues");
      v3 = L"Value";
      v2 = v4;
      goto LABEL_5;
    }
    if ( *(_DWORD *)a2 != 15 )
      return;
  }
  v2 = (SystemSettings::Accessibility::CBrailleTableTypeSetting *)((char *)this + 32);
  v3 = (const WCHAR *)&stru_1802F2230;
LABEL_5:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, v3);
}

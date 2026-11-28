/*
 * XREFs of ?HandleNotification@CBrailleEnableSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180039200
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BAV@@@details@wil@@QEAA_NXZ @ 0x180047F6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BAV@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleEnableSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleEnableSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  const WCHAR *v2; // rdx
  SystemSettings::DataModel::CSettingBase *v3; // rbx

  if ( !*(_DWORD *)a2 )
  {
    v2 = L"Value";
LABEL_6:
    v3 = (SystemSettings::Accessibility::CBrailleEnableSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleEnableSetting *)((char *)this + 32),
      v2);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BAV>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BAV>::GetImpl'::`2'::impl) )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802F22C8);
    return;
  }
  if ( *(_DWORD *)a2 == 4 || *(_DWORD *)a2 == 15 )
  {
    v2 = (const WCHAR *)&stru_1802F2230;
    goto LABEL_6;
  }
}

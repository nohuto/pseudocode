/*
 * XREFs of ?HandleNotification@CBrailleTextFormattingSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180082590
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BrFmt@@@details@wil@@QEAA_NXZ @ 0x180092960 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BrFmt@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleTextFormattingSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleTextFormattingSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  unsigned int v4; // r8d

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrFmt>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BrFmt>::GetImpl'::`2'::impl)
    && (*(_DWORD *)a2 == 4 || *(_DWORD *)a2 == 15) )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleTextFormattingSetting *)((char *)this + 32),
      (const WCHAR *)&stru_18036EDF8,
      v4);
  }
}

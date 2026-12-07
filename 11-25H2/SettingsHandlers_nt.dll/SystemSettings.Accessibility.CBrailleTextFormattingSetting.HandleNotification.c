/*
 * XREFs of ?HandleNotification@CBrailleTextFormattingSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BrFmt@@@details@wil@@QEAA_NXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Accessibility::CBrailleTextFormattingSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleTextFormattingSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrFmt>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BrFmt>::GetImpl'::`2'::impl)
    && (*(_DWORD *)a2 == 4 || *(_DWORD *)a2 == 15) )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleTextFormattingSetting *)((char *)this + 32),
      (const unsigned __int16 *)&stru_18036EDF8);
  }
}

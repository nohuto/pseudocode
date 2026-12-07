/*
 * XREFs of ?HandleNotification@CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64630112@@@details@wil@@QEAA_NXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Accessibility::CBrailleLiveCaptionsSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleLiveCaptionsSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_64630112>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64630112>::GetImpl'::`2'::impl)
    && (*(_DWORD *)a2 == 4 || *(_DWORD *)a2 == 15) )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleLiveCaptionsSetting *)((char *)this + 32),
      (const unsigned __int16 *)&stru_18036EDF8);
  }
}

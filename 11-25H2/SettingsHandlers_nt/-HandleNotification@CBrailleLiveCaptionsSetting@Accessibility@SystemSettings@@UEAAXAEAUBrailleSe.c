/*
 * XREFs of ?HandleNotification@CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180082480
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64630112@@@details@wil@@QEAA_NXZ @ 0x180092644 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64630112@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleLiveCaptionsSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleLiveCaptionsSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  unsigned int v4; // r8d

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_64630112>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64630112>::GetImpl'::`2'::impl)
    && (*(_DWORD *)a2 == 4 || *(_DWORD *)a2 == 15) )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleLiveCaptionsSetting *)((char *)this + 32),
      (const WCHAR *)&stru_18036EDF8,
      v4);
  }
}

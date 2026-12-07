/*
 * XREFs of ?GetValue@CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64630112@@@details@wil@@QEAA_NXZ
 *     ?GetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAA_NXZ
 */

bool __fastcall SystemSettings::Accessibility::CBrailleLiveCaptionsSetting::GetValue(
        SystemSettings::Accessibility::CBrailleLiveCaptionsSetting *this)
{
  return wil::details::FeatureImpl<__WilFeatureTraits_Feature_64630112>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64630112>::GetImpl'::`2'::impl)
      && SystemSettings::DataModel::CRegBoolSetting::GetValue(this);
}

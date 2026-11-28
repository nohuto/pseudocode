/*
 * XREFs of ?GetValue@CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@MEAA_NXZ @ 0x180081730
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64630112@@@details@wil@@QEAA_NXZ @ 0x180092644 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64630112@@@details@wil@@QEAA_NXZ.c)
 */

bool __fastcall SystemSettings::Accessibility::CBrailleLiveCaptionsSetting::GetValue(
        SystemSettings::Accessibility::CBrailleLiveCaptionsSetting *this)
{
  return (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_64630112>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64630112>::GetImpl'::`2'::impl)
      && SystemSettings::DataModel::CRegBoolSetting::GetValue(this);
}

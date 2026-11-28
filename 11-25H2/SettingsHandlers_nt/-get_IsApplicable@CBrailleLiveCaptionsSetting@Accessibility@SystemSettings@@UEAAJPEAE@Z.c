/*
 * XREFs of ?get_IsApplicable@CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180093810
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64630112@@@details@wil@@QEAA_NXZ @ 0x180092644 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64630112@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleLiveCaptionsSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleLiveCaptionsSetting *this,
        unsigned __int8 *a2)
{
  *a2 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_64630112>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64630112>::GetImpl'::`2'::impl) )
    return SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable(a2);
  else
    return 0LL;
}

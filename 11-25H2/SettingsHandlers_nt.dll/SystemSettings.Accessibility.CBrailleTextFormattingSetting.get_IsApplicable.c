/*
 * XREFs of ?get_IsApplicable@CBrailleTextFormattingSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BrFmt@@@details@wil@@QEAA_NXZ
 *     SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleTextFormattingSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleTextFormattingSetting *this,
        unsigned __int8 *a2)
{
  *a2 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrFmt>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BrFmt>::GetImpl'::`2'::impl) )
  {
    return SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable(a2);
  }
  else
  {
    return 0LL;
  }
}

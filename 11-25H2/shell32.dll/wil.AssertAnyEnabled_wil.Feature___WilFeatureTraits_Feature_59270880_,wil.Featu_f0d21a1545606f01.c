/*
 * XREFs of ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_59270880@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@2@@wil@@YAXXZ
 * Callers:
 *     ?_OnEraseBackground@CAutoComplete@@IEAA_J_K@Z
 *     ?_SetDropDownRedirectionFillColor@CAutoComplete@@IEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@details@wil@@QEAA_NXZ
 */

char wil::AssertAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_59270880>,wil::Feature<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>>()
{
  char result; // al

  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl);
  if ( !result )
  {
    result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::GetImpl'::`2'::impl);
    if ( !result )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl);
      return wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::GetImpl'::`2'::impl);
    }
  }
  return result;
}

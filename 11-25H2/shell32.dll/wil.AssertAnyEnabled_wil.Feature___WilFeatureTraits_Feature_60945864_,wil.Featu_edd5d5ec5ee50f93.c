/*
 * XREFs of ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_60945864@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_62039392@@@2@@wil@@YAXXZ
 * Callers:
 *     ?IsSearchResultsFolder@CDefView@@QEAA_NXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62039392@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62039392@@@details@wil@@QEAA_NXZ
 */

char wil::AssertAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_60945864>,wil::Feature<__WilFeatureTraits_Feature_62039392>>()
{
  char result; // al

  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60945864>::GetImpl'::`2'::impl);
  if ( !result )
  {
    result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_62039392>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62039392>::GetImpl'::`2'::impl);
    if ( !result )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60945864>::GetImpl'::`2'::impl);
      return wil::details::FeatureImpl<__WilFeatureTraits_Feature_62039392>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62039392>::GetImpl'::`2'::impl);
    }
  }
  return result;
}

/*
 * XREFs of ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_56314744@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_59345162@@@2@@wil@@YAXXZ
 * Callers:
 *     ?IsGraphConnectedContentEnabled@GraphRecentItems@@YA_NXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59345162@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59345162@@@details@wil@@QEAA_NXZ
 */

char wil::AssertAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_56314744>,wil::Feature<__WilFeatureTraits_Feature_59345162>>()
{
  char result; // al

  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_56314744>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56314744>::GetImpl'::`2'::impl);
  if ( !result )
  {
    result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_59345162>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59345162>::GetImpl'::`2'::impl);
    if ( !result )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_56314744>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56314744>::GetImpl'::`2'::impl);
      return wil::details::FeatureImpl<__WilFeatureTraits_Feature_59345162>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59345162>::GetImpl'::`2'::impl);
    }
  }
  return result;
}

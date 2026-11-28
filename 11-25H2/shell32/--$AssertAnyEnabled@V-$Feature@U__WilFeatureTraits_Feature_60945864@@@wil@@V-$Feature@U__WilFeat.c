/*
 * XREFs of ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_60945864@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_62039392@@@2@@wil@@YAXXZ @ 0x1802D71B8
 * Callers:
 *     ?IsSearchResultsFolder@CDefView@@QEAA_NXZ @ 0x1802E90A0 (-IsSearchResultsFolder@CDefView@@QEAA_NXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NXZ @ 0x1801FF5DC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62039392@@@details@wil@@QEAA_NXZ @ 0x18020F1A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62039392@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F9280 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62039392@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F959C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62039392@@@details@wil@@QEAA_NW4R.c)
 */

char wil::AssertAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_60945864>,wil::Feature<__WilFeatureTraits_Feature_62039392>>()
{
  char result; // al

  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_60945864>::GetImpl'::`2'::impl);
  if ( !result )
  {
    result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_62039392>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_62039392>::GetImpl'::`2'::impl);
    if ( !result )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60945864>::GetImpl'::`2'::impl);
      return wil::details::FeatureImpl<__WilFeatureTraits_Feature_62039392>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62039392>::GetImpl'::`2'::impl);
    }
  }
  return result;
}

/*
 * XREFs of ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_56314744@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_59345162@@@2@@wil@@YAXXZ @ 0x1805CD5EC
 * Callers:
 *     ?IsGraphConnectedContentEnabled@GraphRecentItems@@YA_NXZ @ 0x1805D6ABC (-IsGraphConnectedContentEnabled@GraphRecentItems@@YA_NXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18026E530 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NXZ @ 0x1804E0D60 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59345162@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805D8FCC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59345162@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59345162@@@details@wil@@QEAA_NXZ @ 0x1805D9030 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59345162@@@details@wil@@QEAA_NXZ.c)
 */

char wil::AssertAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_56314744>,wil::Feature<__WilFeatureTraits_Feature_59345162>>()
{
  char result; // al

  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_56314744>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56314744>::GetImpl'::`2'::impl);
  if ( !result )
  {
    result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_59345162>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59345162>::GetImpl'::`2'::impl);
    if ( !result )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_56314744>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56314744>::GetImpl'::`2'::impl);
      return wil::details::FeatureImpl<__WilFeatureTraits_Feature_59345162>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59345162>::GetImpl'::`2'::impl);
    }
  }
  return result;
}

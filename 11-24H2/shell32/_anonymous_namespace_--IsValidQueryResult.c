/*
 * XREFs of _anonymous_namespace_::IsValidQueryResult @ 0x1805D81BC
 * Callers:
 *     _anonymous_namespace_::ReportDataCompareTelemetryIfNeeded @ 0x1805DA7C8 (_anonymous_namespace_--ReportDataCompareTelemetryIfNeeded.c)
 *     QueryUserAssocAndVerifyHash @ 0x1805DD244 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805497AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 */

char __fastcall anonymous_namespace_::IsValidQueryResult(int a1)
{
  char result; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  result = 0;
  if ( !a1 || a1 == -2147024894 )
    return 1;
  return result;
}

/*
 * XREFs of _anonymous_namespace_::IsValidQueryResult
 * Callers:
 *     _anonymous_namespace_::ReportDataCompareTelemetryIfNeeded
 *     QueryUserAssocAndVerifyHash
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

char __fastcall anonymous_namespace_::IsValidQueryResult(int a1)
{
  char result; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  result = 0;
  if ( !a1 || a1 == -2147024894 )
  {
    return 1;
  }
  return result;
}

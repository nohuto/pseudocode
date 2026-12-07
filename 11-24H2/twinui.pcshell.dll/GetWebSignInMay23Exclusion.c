/*
 * XREFs of ?GetWebSignInMay23Exclusion@@YA?AW4ImmersiveComponentScenarios@@W41@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FederatedSignInPerfMay23@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall GetWebSignInMay23Exclusion(char a1, __int64 a2, __int64 a3, __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FederatedSignInPerfMay23>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FederatedSignInPerfMay23>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  return a1 & 1;
}

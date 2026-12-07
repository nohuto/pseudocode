/*
 * XREFs of ?IsStatusBarEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ
 */

bool IsStatusBarEnabled(void)
{
  return wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl) != 0;
}

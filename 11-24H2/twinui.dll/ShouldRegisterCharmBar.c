/*
 * XREFs of ?ShouldRegisterCharmBar@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RstrCharmBar@@@details@wil@@QEAA_NXZ
 */

char ShouldRegisterCharmBar(void)
{
  return wil::details::FeatureImpl<__WilFeatureTraits_Feature_RstrCharmBar>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RstrCharmBar>::GetImpl'::`2'::impl);
}

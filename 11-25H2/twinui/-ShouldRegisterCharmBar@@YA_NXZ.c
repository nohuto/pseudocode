/*
 * XREFs of ?ShouldRegisterCharmBar@@YA_NXZ @ 0x180221150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 ShouldRegisterCharmBar(void)
{
  return wil::details::FeatureImpl<__WilFeatureTraits_Feature_RstrCharmBar>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RstrCharmBar>::GetImpl'::`2'::impl);
}

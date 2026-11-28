/*
 * XREFs of ?IsStatusBarEnabled@@YA_NXZ @ 0x18037C430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
bool IsStatusBarEnabled(void)
{
  return wil::IsAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_55007339>,wil::ExpiredFeatureBase<wil::details::FeatureTraitsBase,enum wil::details::EmptyVariant,0>>();
}

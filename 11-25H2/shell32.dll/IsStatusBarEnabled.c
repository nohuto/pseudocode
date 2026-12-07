/*
 * XREFs of ?IsStatusBarEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_55007339@@@wil@@U?$ExpiredFeatureBase@UFeatureTraitsBase@details@wil@@W4EmptyVariant@23@$0A@@2@@wil@@YA_NXZ
 */

// attributes: thunk
bool IsStatusBarEnabled(void)
{
  return wil::IsAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_55007339>,wil::ExpiredFeatureBase<wil::details::FeatureTraitsBase,enum wil::details::EmptyVariant,0>>();
}

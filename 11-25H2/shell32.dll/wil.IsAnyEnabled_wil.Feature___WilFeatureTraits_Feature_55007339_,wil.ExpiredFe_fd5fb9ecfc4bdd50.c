/*
 * XREFs of ??$IsAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_55007339@@@wil@@U?$ExpiredFeatureBase@UFeatureTraitsBase@details@wil@@W4EmptyVariant@23@$0A@@2@@wil@@YA_NXZ
 * Callers:
 *     ?IsStatusBarEnabled@@YA_NXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ
 */

bool wil::IsAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_55007339>,wil::ExpiredFeatureBase<wil::details::FeatureTraitsBase,enum wil::details::EmptyVariant,0>>()
{
  return wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl) != 0;
}

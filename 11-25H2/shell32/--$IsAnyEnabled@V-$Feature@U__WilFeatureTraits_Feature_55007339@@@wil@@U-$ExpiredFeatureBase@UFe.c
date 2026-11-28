/*
 * XREFs of ??$IsAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_55007339@@@wil@@U?$ExpiredFeatureBase@UFeatureTraitsBase@details@wil@@W4EmptyVariant@23@$0A@@2@@wil@@YA_NXZ @ 0x18037A9B4
 * Callers:
 *     ?IsStatusBarEnabled@@YA_NXZ @ 0x18037C430 (-IsStatusBarEnabled@@YA_NXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ @ 0x18020230C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ.c)
 */

bool wil::IsAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_55007339>,wil::ExpiredFeatureBase<wil::details::FeatureTraitsBase,enum wil::details::EmptyVariant,0>>()
{
  return wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl) != 0;
}

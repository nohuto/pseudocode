/*
 * XREFs of ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_59270880@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@2@@wil@@YAXXZ @ 0x18044CAE4
 * Callers:
 *     ?_OnEraseBackground@CAutoComplete@@IEAA_J_K@Z @ 0x18044ED48 (-_OnEraseBackground@CAutoComplete@@IEAA_J_K@Z.c)
 *     ?_SetDropDownRedirectionFillColor@CAutoComplete@@IEAAXXZ @ 0x18044F160 (-_SetDropDownRedirectionFillColor@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18020E904 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@details@wil@@QEAA_NXZ @ 0x18020EB2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@detail.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802BC3B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18044F79C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlic_ea_18044F79C.c)
 */

char wil::AssertAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_59270880>,wil::Feature<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>>()
{
  char result; // al

  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl);
  if ( !result )
  {
    result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::GetImpl'::`2'::impl);
    if ( !result )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl);
      return wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::GetImpl'::`2'::impl);
    }
  }
  return result;
}

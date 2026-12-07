/*
 * XREFs of ?ScreenTintSetTransferStateActive@@YAJ_N@Z
 * Callers:
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NXZ
 *     ?UpdateTransferSettingsActive@ScreenTintHelper@ScreenTint@@SAX_N@Z
 */

__int64 __fastcall ScreenTintSetTransferStateActive(unsigned __int8 a1)
{
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ScreenTint>::GetImpl'::`2'::impl) )
  {
    return 2147500033LL;
  }
  ScreenTint::ScreenTintHelper::UpdateTransferSettingsActive(a1);
  return 0LL;
}

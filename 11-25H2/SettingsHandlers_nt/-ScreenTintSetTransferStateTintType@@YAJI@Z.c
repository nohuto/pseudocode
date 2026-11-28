/*
 * XREFs of ?ScreenTintSetTransferStateTintType@@YAJI@Z @ 0x180293158
 * Callers:
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E9C20 (-DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?Invoke@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800EB230 (-Invoke@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@ScreenTintTintTypeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800EB9F0 (-SetValue@ScreenTintTintTypeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NXZ @ 0x1800B5AA8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NX.c)
 *     ?UpdateTransferSettingsTintType@ScreenTintHelper@ScreenTint@@SAXI@Z @ 0x18029B020 (-UpdateTransferSettingsTintType@ScreenTintHelper@ScreenTint@@SAXI@Z.c)
 */

__int64 __fastcall ScreenTintSetTransferStateTintType(unsigned int a1)
{
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ScreenTint>::GetImpl'::`2'::impl) )
    return 2147500033LL;
  ScreenTint::ScreenTintHelper::UpdateTransferSettingsTintType(a1);
  return 0LL;
}

/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800B5A44
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1800B1354 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@.c)
 *     ??$Make@VScreenTintColorFilterWarning@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VScreenTintColorFilterWarning@DataModel@SystemSettings@@@12@XZ @ 0x1800E80FC (--$Make@VScreenTintColorFilterWarning@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     ??0ScreenTintActiveSetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VScreenTintSettingState@DataModel@SystemSettings@@@std@@@Z @ 0x1800E8CA8 (--0ScreenTintActiveSetting@DataModel@SystemSettings@@QEAA@V-$shared_ptr@VScreenTintSettingState@.c)
 *     ??0ScreenTintCustomTintSetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VScreenTintSettingState@DataModel@SystemSettings@@@std@@@Z @ 0x1800E8E18 (--0ScreenTintCustomTintSetting@DataModel@SystemSettings@@QEAA@V-$shared_ptr@VScreenTintSettingSt.c)
 *     ??0ScreenTintIntensitySetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VScreenTintSettingState@DataModel@SystemSettings@@@std@@@Z @ 0x1800E8EF4 (--0ScreenTintIntensitySetting@DataModel@SystemSettings@@QEAA@V-$shared_ptr@VScreenTintSettingSta.c)
 *     ??0ScreenTintTintTypeSetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VScreenTintSettingState@DataModel@SystemSettings@@@std@@@Z @ 0x1800E9064 (--0ScreenTintTintTypeSetting@DataModel@SystemSettings@@QEAA@V-$shared_ptr@VScreenTintSettingStat.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickActionTintColorFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1800EA6CC (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickActionTi.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint_Fixes@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1800EA7B4 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint_Fixes@@@deta.c)
 *     ?evaluate@_tip_ScreenTintToggledTest@@QEAAXXZ @ 0x1800EC364 (-evaluate@_tip_ScreenTintToggledTest@@QEAAXXZ.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180297354 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ScreenTint::ClampToSafeTintGamut @ 0x18029A330 (ScreenTint--ClampToSafeTintGamut.c)
 *     ?IsActive@ScreenTintHelper@ScreenTint@@SA_NXZ @ 0x18029A5C8 (-IsActive@ScreenTintHelper@ScreenTint@@SA_NXZ.c)
 *     ScreenTint::IsColorFilteringActive @ 0x18029A6B4 (ScreenTint--IsColorFilteringActive.c)
 *     ?UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ @ 0x18029A794 (-UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ.c)
 *     ?UpdateTransferSettingsActive@ScreenTintHelper@ScreenTint@@SAX_N@Z @ 0x18029ACB8 (-UpdateTransferSettingsActive@ScreenTintHelper@ScreenTint@@SAX_N@Z.c)
 *     ?UpdateTransferSettingsCustomColor@ScreenTintHelper@ScreenTint@@SAXI@Z @ 0x18029ADD8 (-UpdateTransferSettingsCustomColor@ScreenTintHelper@ScreenTint@@SAXI@Z.c)
 *     ?UpdateTransferSettingsIntensity@ScreenTintHelper@ScreenTint@@SAXI@Z @ 0x18029AEFC (-UpdateTransferSettingsIntensity@ScreenTintHelper@ScreenTint@@SAXI@Z.c)
 *     ?UpdateTransferSettingsTintType@ScreenTintHelper@ScreenTint@@SAXI@Z @ 0x18029B020 (-UpdateTransferSettingsTintType@ScreenTintHelper@ScreenTint@@SAXI@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005190C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAAX_NW4Report.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B0744 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::ReportUsage((__int64)a1, v8[0] & 1, 0LL, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_ScreenTint__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}

/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix@@@details@wil@@QEAA_NXZ @ 0x1800B59E0
 * Callers:
 *     ?HandleNotification@ColorFilteringGainSetting@DataModel@SystemSettings@@UEAAXW4ColorFilteringSettingStateNotifyType@23@@Z @ 0x1800B19F0 (-HandleNotification@ColorFilteringGainSetting@DataModel@SystemSettings@@UEAAXW4ColorFilteringSet.c)
 *     ?HandleNotification@ColorFilteringIntensitySetting@DataModel@SystemSettings@@UEAAXW4ColorFilteringSettingStateNotifyType@23@@Z @ 0x1800B1A90 (-HandleNotification@ColorFilteringIntensitySetting@DataModel@SystemSettings@@UEAAXW4ColorFilteri.c)
 *     ?OnSingletonInit@ColorFilteringSettingState@DataModel@SystemSettings@@MEAAJXZ @ 0x1800B1E80 (-OnSingletonInit@ColorFilteringSettingState@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800B2FB0 (-SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B065C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ColorFilteringCommandEna.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800B2B1C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix@@@deta.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix>::GetCachedFeatureEnabledState(
    a1,
    v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8[0] & 1,
    3u,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_ColorFilteringCommandEnablementFix__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}

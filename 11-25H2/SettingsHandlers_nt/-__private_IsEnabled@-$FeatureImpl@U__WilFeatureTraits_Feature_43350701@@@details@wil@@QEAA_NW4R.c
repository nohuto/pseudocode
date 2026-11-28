/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_43350701@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A49E8
 * Callers:
 *     ?GetProperty@CScrollBarWidthSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009E280 (-GetProperty@CScrollBarWidthSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?Invoke@CScrollBarWidthSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18009FC50 (-Invoke@CScrollBarWidthSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@CScrollBarWidthSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800A0CD0 (-SetProperty@CScrollBarWidthSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectab.c)
 *     ?_GetCurrentScrollBarWidth@CScrollBarWidthSetting@DataModel@SystemSettings@@CAKXZ @ 0x1800A43E8 (-_GetCurrentScrollBarWidth@CScrollBarWidthSetting@DataModel@SystemSettings@@CAKXZ.c)
 *     ?_SetIsApplyEnabled@CScrollBarWidthSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800A48D4 (-_SetIsApplyEnabled@CScrollBarWidthSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_43350701@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18009AE04 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_43350701@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_43350701@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A0258 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_43350701@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_43350701>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_43350701>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_43350701>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8[0] & 1,
    0,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_43350701__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}

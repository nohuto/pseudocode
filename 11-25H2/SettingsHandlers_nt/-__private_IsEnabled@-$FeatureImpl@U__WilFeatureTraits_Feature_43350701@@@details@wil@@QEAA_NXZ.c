/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_43350701@@@details@wil@@QEAA_NXZ @ 0x1800A4A4C
 * Callers:
 *     ??0CScrollBarWidthSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180097DB8 (--0CScrollBarWidthSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?get_IsApplicable@CScrollBarWidthSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1800A5010 (-get_IsApplicable@CScrollBarWidthSetting@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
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
    3u,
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

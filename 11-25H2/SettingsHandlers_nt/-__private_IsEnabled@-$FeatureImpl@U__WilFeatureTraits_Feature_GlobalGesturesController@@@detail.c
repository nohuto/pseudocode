/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_GlobalGesturesController@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD2A8
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MTATG@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1800D5710 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_MTATG@@@details@wil@@AE.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_GlobalGesturesController@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800D3EDC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_GlobalGesturesController.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GlobalGesturesController@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800D99EC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_GlobalGesturesController@@@details@wil@@Q.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_GlobalGesturesController>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GlobalGesturesController>::GetCachedFeatureEnabledState(a1, v9);
  v2 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GlobalGesturesController>::ReportUsage(
    (volatile signed __int32 *)a1,
    v9[0] & 1,
    v3,
    v4);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_GlobalGesturesController__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}

/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFDTSHH_Test@@@details@wil@@QEAA_NXZ @ 0x1804773F4
 * Callers:
 *     ?evaluate@_tip_DragTrayShellHostHandlerTest@@QEAAXXZ @ 0x180477984 (-evaluate@_tip_DragTrayShellHostHandlerTest@@QEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BFDTSHH_Test@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1804742A8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_BFDTSHH_Test@@@details@w.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BFDTSHH_Test@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180477048 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BFDTSHH_Test@@@details@wil@@QEAAX_NW4Repo.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFDTSHH_Test>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFDTSHH_Test>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFDTSHH_Test>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_BFDTSHH_Test__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}

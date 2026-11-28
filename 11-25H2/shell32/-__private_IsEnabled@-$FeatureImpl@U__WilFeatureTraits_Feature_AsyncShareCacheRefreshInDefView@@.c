/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncShareCacheRefreshInDefView@@@details@wil@@QEAA_NXZ @ 0x18020AD20
 * Callers:
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x1801B80E0 (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncShareCacheRefreshInDefView@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18020AD80 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncShareCacheRefreshIn.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncShareCacheRefreshInDefView@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18020AE88 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncShareCacheRefreshInDefView@@@details.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncShareCacheRefreshInDefView>::__private_IsEnabled(
        __int64 a1)
{
  char v2; // di
  __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncShareCacheRefreshInDefView>::GetCachedFeatureEnabledState(
    a1,
    v8);
  v2 = v8[0] & 1;
  LOBYTE(v3) = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncShareCacheRefreshInDefView>::ReportUsage(a1, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_AsyncShareCacheRefreshInDefView__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}

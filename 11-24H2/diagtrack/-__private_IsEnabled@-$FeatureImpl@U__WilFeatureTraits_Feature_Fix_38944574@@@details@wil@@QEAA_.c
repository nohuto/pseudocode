/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Fix_38944574@@@details@wil@@QEAA_NXZ @ 0x180266E64
 * Callers:
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x1800BA520 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1801688D8 (-QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802662B8 (-QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagno.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Fix_38944574@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180264C48 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Fix_38944574@@@details@w.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Fix_38944574@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180266944 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Fix_38944574@@@details@wil@@QEAAX_NW4Repo.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Fix_38944574>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Fix_38944574>::GetCachedFeatureEnabledState(a1, v9);
  v2 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Fix_38944574>::ReportUsage(a1, v9[0] & 1, v3, v4);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_Fix_38944574__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}

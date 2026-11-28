/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@QEAA_NXZ @ 0x1802000D0
 * Callers:
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x1801AF524 (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 *     ?_OnEnumDoneMessage@CDefView@@AEAAXXZ @ 0x1801C70F8 (-_OnEnumDoneMessage@CDefView@@AEAAXXZ.c)
 *     ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z @ 0x1801F2C5C (-FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z.c)
 *     ?SetSearchTerm@SearchMetadata@@QEAAXPEBG@Z @ 0x1802E90A4 (-SetSearchTerm@SearchMetadata@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180200130 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180200238 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61202788>::__private_IsEnabled(__int64 a1)
{
  char v2; // di
  __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61202788>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  LOBYTE(v3) = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61202788>::ReportUsage(a1, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_61202788__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}

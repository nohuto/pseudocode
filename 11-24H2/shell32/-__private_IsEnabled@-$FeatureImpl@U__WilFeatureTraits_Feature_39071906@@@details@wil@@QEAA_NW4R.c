/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180203C44
 * Callers:
 *     ?PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180203A6C (-PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180203D0C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180203E14 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::__private_IsEnabled(__int64 a1)
{
  char v2; // di
  __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  LOBYTE(v3) = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::ReportUsage(a1, v3, 0LL);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_39071906__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}

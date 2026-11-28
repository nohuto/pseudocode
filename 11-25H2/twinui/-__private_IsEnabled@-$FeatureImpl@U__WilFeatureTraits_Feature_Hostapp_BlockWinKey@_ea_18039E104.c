/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@@@details@wil@@QEAA_NXZ @ 0x18039E104
 * Callers:
 *     ?_IsHotKeyFiltered@HostAppEnvironment@@AEAA_NK@Z @ 0x18039DABC (-_IsHotKeyFiltered@HostAppEnvironment@@AEAA_NK@Z.c)
 *     ?_LowLevelKeyboardProc@HostAppEnvironment@@AEAA_JH_K_J@Z @ 0x18039DB14 (-_LowLevelKeyboardProc@HostAppEnvironment@@AEAA_JH_K_J@Z.c)
 *     ?_Reinitialize@HostAppEnvironment@@AEAAXXZ @ 0x18039DD4C (-_Reinitialize@HostAppEnvironment@@AEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18039D530 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@@@de.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18039D744 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@@@details@wil@@QEAAX_.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::ReportUsage(a1, v8[0] & 1, 3u, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_Hostapp_BlockWinKey__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}

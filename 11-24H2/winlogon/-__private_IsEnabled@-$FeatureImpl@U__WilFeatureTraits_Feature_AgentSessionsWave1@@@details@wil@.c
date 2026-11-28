/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsWave1@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1400757E4
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x140074488 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSuppor.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UtilitySessionLsmIntegration@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x14007F778 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_UtilitySessionLsmIntegr.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UtilitySessionUserManager@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x14007F870 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_UtilitySessionUserManag.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FixAgentSessionLogoffOnSleep@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x14008A480 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FixAgentSessionLogoffOn.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HeadlessTerminal@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x14008FB7C (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HeadlessTerminal@@@deta.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsWave1@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x140074084 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsWave1@@@det.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsWave1@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140074EDC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsWave1@@@details@wil@@QEAAX_N.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsWave1>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsWave1>::GetCachedFeatureEnabledState(a1, v9);
  v2 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsWave1>::ReportUsage((__int64)a1, v9[0] & 1, v3, v4);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_AgentSessionsWave1__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}

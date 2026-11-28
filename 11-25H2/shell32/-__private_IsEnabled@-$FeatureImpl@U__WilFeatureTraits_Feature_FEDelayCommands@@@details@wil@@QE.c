/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FEDelayCommands@@@details@wil@@QEAA_NXZ @ 0x180203BAC
 * Callers:
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x1800A64C8 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z @ 0x1801F1A84 (-FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FEDelayCommands@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180203C10 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FEDelayCommands@@@detail.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FEDelayCommands@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180203D18 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FEDelayCommands@@@details@wil@@QEAAX_NW4R.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FEDelayCommands>::__private_IsEnabled(__int64 a1)
{
  __int64 v2; // r8
  char v3; // di
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FEDelayCommands>::GetCachedFeatureEnabledState(a1, v9);
  LOBYTE(v2) = 3;
  v3 = v9[0] & 1;
  LOBYTE(v4) = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FEDelayCommands>::ReportUsage(a1, v4, v2);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_FEDelayCommands__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v3;
}

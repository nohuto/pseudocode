/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch@@@details@wil@@QEAA_NXZ @ 0x1801F00CC
 * Callers:
 *     ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18014DE80 (-QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801F012C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch@@@details@wil@@.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801F01DC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunc.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch>::__private_IsEnabled(
        __int64 a1)
{
  char v2; // di
  __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  LOBYTE(v3) = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RegenerateEnvBeforeLaunch>::ReportUsage(a1, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_RegenerateEnvBeforeLaunch__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}

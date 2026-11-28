/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DefaultUserOobe_ShellHost@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18027FFC8
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeProgressTransition@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18027E658 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeProgressTransition@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DefaultUserOobe_ShellHost@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18027DEE8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DefaultUserOobe_ShellHos.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DefaultUserOobe_ShellHost@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18027EA78 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DefaultUserOobe_ShellHost@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DefaultUserOobe_ShellHost>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DefaultUserOobe_ShellHost>::GetCachedFeatureEnabledState(a1, v9);
  v2 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DefaultUserOobe_ShellHost>::ReportUsage(a1, v9[0] & 1, v3, v4);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_DefaultUserOobe_ShellHost__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}

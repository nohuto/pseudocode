/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805DA9C0
 * Callers:
 *     VerbHasSubCommands @ 0x1805DA5C0 (VerbHasSubCommands.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1805D9D78 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_AllowSubcomm.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805D9F6C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs@@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs>::GetCachedFeatureEnabledState(
    a1,
    v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1,
    0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(
           &Feature_ContextMenu_AllowSubcommandInvokeVerbs__private_lastUsedTickCount,
           v3,
           v4);
  }
  while ( v5 != v4 );
  return v2;
}

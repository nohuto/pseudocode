/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationUpdateHashes@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180559EF4
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180227BF8 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1805575A4 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerifyBef.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationUpdateHashes@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180556C78 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationUp.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationUpdateHashes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180558BA8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationUpdateHashes@@@deta.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationUpdateHashes>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationUpdateHashes>::GetCachedFeatureEnabledState(
    a1,
    v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationUpdateHashes>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8[0] & 1,
    0,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_AppDefaultHashRotationUpdateHashes__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}

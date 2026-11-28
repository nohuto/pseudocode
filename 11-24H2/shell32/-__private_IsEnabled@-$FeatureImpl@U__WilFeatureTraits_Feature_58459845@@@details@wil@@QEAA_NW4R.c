/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180201040
 * Callers:
 *     ?GetDriveOrUncRootLocation@PiiSafeShellitemParsingNameHelpers@@YA?AW4ShellitemParsingNameRootLoc@@PEBG@Z @ 0x180200E58 (-GetDriveOrUncRootLocation@PiiSafeShellitemParsingNameHelpers@@YA-AW4ShellitemParsingNameRootLoc.c)
 *     ?GetDriveTypeFromPath@PiiSafeShellitemParsingNameHelpers@@YAIPEBG@Z @ 0x180200F30 (-GetDriveTypeFromPath@PiiSafeShellitemParsingNameHelpers@@YAIPEBG@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18021D164 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18026B0BC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_58459845>::__private_IsEnabled(__int64 a1)
{
  char v2; // di
  __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58459845>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  LOBYTE(v3) = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58459845>::ReportUsage(a1, v3, 0LL);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_58459845__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}

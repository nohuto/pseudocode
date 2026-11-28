/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerCrash_HKCR_Key@@@details@wil@@QEAA_NXZ @ 0x180210F78
 * Callers:
 *     ?CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E8594 (-CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerCrash_HKCR_Key@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180210FD8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerCrash_HKCR_Key@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerCrash_HKCR_Key@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802110E0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerCrash_HKCR_Key@@@details@wil@@QEA.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerCrash_HKCR_Key>::__private_IsEnabled(
        __int64 a1)
{
  char v2; // di
  __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerCrash_HKCR_Key>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  LOBYTE(v3) = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerCrash_HKCR_Key>::ReportUsage(a1, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_ExplorerCrash_HKCR_Key__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}

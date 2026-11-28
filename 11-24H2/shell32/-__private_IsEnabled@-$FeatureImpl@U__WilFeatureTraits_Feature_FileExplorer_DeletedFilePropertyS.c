/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets@@@details@wil@@QEAA_NXZ @ 0x1803E4810
 * Callers:
 *     ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803E0F50 (-CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803E1EA0 (-GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1803E167C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorer_DeletedFile.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803E27EC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets@@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets>::GetCachedFeatureEnabledState(
    a1,
    v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(
           &Feature_FileExplorer_DeletedFilePropertySheets__private_lastUsedTickCount,
           v3,
           v4);
  }
  while ( v5 != v4 );
  return v2;
}

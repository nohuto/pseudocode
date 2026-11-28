/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NXZ @ 0x18026E7DC
 * Callers:
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x18004AA84 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?QueryService@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180130C90 (-QueryService@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     CShellFileDefExt_CreateInstance @ 0x18013FC80 (CShellFileDefExt_CreateInstance.c)
 *     CRegistryVerbsContextMenu_CreateInstance @ 0x18014FFF4 (CRegistryVerbsContextMenu_CreateInstance.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180160220 (-QueryInterface@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18021A628 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAAX_NW4Report.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180267BEC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54113335>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54113335>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54113335>::ReportUsage((__int64)a1, v7[0] & 1, 3u);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_ID54113335__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}

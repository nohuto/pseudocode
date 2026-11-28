/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x1801F3364
 * Callers:
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1800193F0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1800302C0 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x1800990CC (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1800C77FC (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 *     ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z @ 0x180120B60 (-_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1801E86E4 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ @ 0x180225EE8 (-_ReleaseItems@CItemThumbnail@@AEAAXXZ.c)
 *     ?GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x1802353F0 (-GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z.c)
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x1802905C0 (-_ComputeFinalSize@CDragDropHelper@@AEAAXXZ.c)
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z @ 0x180290700 (-_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x180290AA8 (-_StartExtractionThread@CDragDropHelper@@AEAAXXZ.c)
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18039FD90 (-Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z @ 0x1803A0EE8 (-_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z.c)
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x1803A119C (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z.c)
 *     ?_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@PEAPEAUISharedBitmap@@@Z @ 0x1803A1364 (-_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801F33C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801F3484 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(__int64 a1)
{
  __int64 v2; // r8
  char v3; // di
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::GetCachedFeatureEnabledState(a1, v9);
  LOBYTE(v2) = 3;
  v3 = v9[0] & 1;
  LOBYTE(v4) = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::ReportUsage(a1, v4, v2);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_61136950__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v3;
}

/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802900BC
 * Callers:
 *     AdornDragThumbnail @ 0x18028BAD0 (AdornDragThumbnail.c)
 *     ?ComputeDragImage@CDragDropHelper@@CAJPEAX@Z @ 0x18028BC34 (-ComputeDragImage@CDragDropHelper@@CAJPEAX@Z.c)
 *     DragGetSnappedScalePercentForWindow @ 0x18028BF38 (DragGetSnappedScalePercentForWindow.c)
 *     DragGetThemeDpiForWindow @ 0x18028BFA8 (DragGetThemeDpiForWindow.c)
 *     DragImageBoxPhysicalPixels @ 0x18028BFE8 (DragImageBoxPhysicalPixels.c)
 *     DragMonitorAtCursor @ 0x18028C050 (DragMonitorAtCursor.c)
 *     DragScaleFactorForMonitor @ 0x18028C0D0 (DragScaleFactorForMonitor.c)
 *     DragTargetLogicalToPhysical @ 0x18028C138 (DragTargetLogicalToPhysical.c)
 *     FetchAndPersistBaseImage @ 0x18028C69C (FetchAndPersistBaseImage.c)
 *     FitDragImage @ 0x18028C8FC (FitDragImage.c)
 *     FixGdiAlphaInBitmap @ 0x18028C9B0 (FixGdiAlphaInBitmap.c)
 *     FixGdiPixelAlpha @ 0x18028CA88 (FixGdiPixelAlpha.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18028D33C (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@.c)
 *     LoadDragImageSource @ 0x18028D904 (LoadDragImageSource.c)
 *     ?QueueExtractionThread@CDragDropHelper@@AEAA_NAEBUtagSIZE@@H_N@Z @ 0x18028DC30 (-QueueExtractionThread@CDragDropHelper@@AEAA_NAEBUtagSIZE@@H_N@Z.c)
 *     ?RescaleDragImageForMonitor@CDragDropHelper@@AEAAXAEBUtagPOINT@@@Z @ 0x18028E23C (-RescaleDragImageForMonitor@CDragDropHelper@@AEAAXAEBUtagPOINT@@@Z.c)
 *     SaveDragImageSource @ 0x18028E360 (SaveDragImageSource.c)
 *     SnapDragScaleFactor @ 0x18028E630 (SnapDragScaleFactor.c)
 *     StoreComputedDragImage @ 0x18028EBE0 (StoreComputedDragImage.c)
 *     TryApplyDragThumbnailAdorner @ 0x18028ED30 (TryApplyDragThumbnailAdorner.c)
 *     TryFitDragImageToBox @ 0x18028F1BC (TryFitDragImageToBox.c)
 *     ?_CompleteDragPreviewTest@CDragDropHelper@@AEAAXXZ @ 0x18028F63C (-_CompleteDragPreviewTest@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailIntoDataObject@CDragDropHelper@@CAJPEAUIDataObject@@PEBX@Z @ 0x180290798 (-s_ExtractThumbnailIntoDataObject@CDragDropHelper@@CAJPEAUIDataObject@@PEBX@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801F21F8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801F22B4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::ReportUsage((__int64)a1, v7[0] & 1, 0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_61136950__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}

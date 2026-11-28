/*
 * XREFs of DragTargetLogicalToPhysical @ 0x18028C138
 * Callers:
 *     ?_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z @ 0x1801B115C (-_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z.c)
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x1801E453C (-_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x1801E47C8 (-_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x1801E49D0 (-_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z.c)
 *     ?DrawEffectTooltipGlyph@CDragDropHelper@@AEAAJW4DROPIMAGETYPE@@AEBUtagRECT@@@Z @ 0x18028C184 (-DrawEffectTooltipGlyph@CDragDropHelper@@AEAAJW4DROPIMAGETYPE@@AEBUtagRECT@@@Z.c)
 *     ?GetIconOnlyTooltipRect@CDragDropHelper@@AEBA?AUtagRECT@@AEBU2@@Z @ 0x18028D788 (-GetIconOnlyTooltipRect@CDragDropHelper@@AEBA-AUtagRECT@@AEBU2@@Z.c)
 * Callees:
 *     DragGetSnappedScalePercentForWindow @ 0x18028BF38 (DragGetSnappedScalePercentForWindow.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802900BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 */

int __fastcall DragTargetLogicalToPhysical(__int64 a1, int a2)
{
  int SnappedScalePercentForWindow; // eax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  SnappedScalePercentForWindow = DragGetSnappedScalePercentForWindow(a1);
  return MulDiv(a2, SnappedScalePercentForWindow, 100);
}

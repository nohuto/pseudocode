/*
 * XREFs of DragGetThemeDpiForWindow @ 0x18028BFA8
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x1800CD894 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 *     ?_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z @ 0x1801E3BDC (-_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z.c)
 *     ?DrawTooltipBgRect@CDragDropHelper@@AEAAJAEBUtagRECT@@@Z @ 0x18028C5CC (-DrawTooltipBgRect@CDragDropHelper@@AEAAJAEBUtagRECT@@@Z.c)
 * Callees:
 *     DragGetSnappedScalePercentForWindow @ 0x18028BF38 (DragGetSnappedScalePercentForWindow.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802900BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 */

int __fastcall DragGetThemeDpiForWindow(__int64 a1)
{
  int SnappedScalePercentForWindow; // eax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  SnappedScalePercentForWindow = DragGetSnappedScalePercentForWindow(a1);
  return MulDiv(96, SnappedScalePercentForWindow, 100);
}

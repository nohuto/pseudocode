/*
 * XREFs of DragGetThemeDpiForWindow
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ
 *     ?_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z
 *     ?DrawTooltipBgRect@CDragDropHelper@@AEAAJAEBUtagRECT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     DragGetSnappedScalePercentForWindow
 */

int __fastcall DragGetThemeDpiForWindow(__int64 a1)
{
  int SnappedScalePercentForWindow; // eax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  SnappedScalePercentForWindow = DragGetSnappedScalePercentForWindow(a1);
  return MulDiv(96, SnappedScalePercentForWindow, 100);
}

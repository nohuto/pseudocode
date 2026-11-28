/*
 * XREFs of DragImageBoxPhysicalPixels @ 0x18028BFE8
 * Callers:
 *     ?RescaleDragImageForMonitor@CDragDropHelper@@AEAAXAEBUtagPOINT@@@Z @ 0x18028E23C (-RescaleDragImageForMonitor@CDragDropHelper@@AEAAXAEBUtagPOINT@@@Z.c)
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z @ 0x18028F868 (-_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802900BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 */

int __fastcall DragImageBoxPhysicalPixels(int a1)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  return MulDiv(80, a1, 100);
}

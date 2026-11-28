/*
 * XREFs of SnapDragScaleFactor @ 0x18028E630
 * Callers:
 *     DragGetSnappedScalePercentForWindow @ 0x18028BF38 (DragGetSnappedScalePercentForWindow.c)
 *     ?RescaleDragImageForMonitor@CDragDropHelper@@AEAAXAEBUtagPOINT@@@Z @ 0x18028E23C (-RescaleDragImageForMonitor@CDragDropHelper@@AEAAXAEBUtagPOINT@@@Z.c)
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z @ 0x18028F868 (-_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802900BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall SnapDragScaleFactor(int a1)
{
  __int64 result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  result = 100LL;
  if ( a1 > 100 )
  {
    result = 125LL;
    if ( a1 > 125 )
    {
      result = 150LL;
      if ( a1 > 150 )
      {
        result = 200LL;
        if ( a1 > 200 )
        {
          result = 250LL;
          if ( a1 > 250 )
          {
            result = 400LL;
            if ( a1 <= 300 )
              return 300LL;
          }
        }
      }
    }
  }
  return result;
}

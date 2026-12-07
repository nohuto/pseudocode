/*
 * XREFs of SnapDragScaleFactor
 * Callers:
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z
 *     ?RescaleDragImageForMonitor@CDragDropHelper@@AEAAXAEBUtagPOINT@@@Z
 *     DragGetSnappedScalePercentForWindow
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall SnapDragScaleFactor(int a1)
{
  __int64 result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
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
            {
              return 300LL;
            }
          }
        }
      }
    }
  }
  return result;
}

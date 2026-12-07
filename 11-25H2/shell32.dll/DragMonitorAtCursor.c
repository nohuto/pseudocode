/*
 * XREFs of DragMonitorAtCursor
 * Callers:
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     __security_check_cookie
 */

HMONITOR __fastcall DragMonitorAtCursor(HWND hwnd)
{
  tagPOINT Point; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  Point = 0LL;
  if ( GetCursorPos(&Point) )
  {
    return MonitorFromPoint(Point, 2u);
  }
  else
  {
    return MonitorFromWindow(hwnd, 2u);
  }
}

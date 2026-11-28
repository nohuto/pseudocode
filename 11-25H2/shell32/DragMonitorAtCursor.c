/*
 * XREFs of DragMonitorAtCursor @ 0x18028C050
 * Callers:
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z @ 0x18028F868 (-_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802900BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 */

HMONITOR __fastcall DragMonitorAtCursor(HWND hwnd)
{
  tagPOINT Point; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  Point = 0LL;
  if ( GetCursorPos(&Point) )
    return MonitorFromPoint(Point, 2u);
  else
    return MonitorFromWindow(hwnd, 2u);
}

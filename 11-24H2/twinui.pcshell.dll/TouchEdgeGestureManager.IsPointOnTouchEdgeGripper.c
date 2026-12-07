/*
 * XREFs of ?IsPointOnTouchEdgeGripper@TouchEdgeGestureManager@@UEAA_NUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsPointOnTouchEdgeGripper@AEA_N@TouchEdgeGestureTelemetry@@SAXAEA_N@Z
 *     ?IsPointOnGripper@TouchEdgeGripperHost@@QEAA_NUtagPOINT@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

bool __fastcall TouchEdgeGestureManager::IsPointOnTouchEdgeGripper(
        RTL_SRWLOCK **this,
        struct tagPOINT a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // r9
  char x; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  LOBYTE(a2.x) = TouchEdgeGripperHost::IsPointOnGripper(this[11], a2, v6, v7);
  x = a2.x;
  TouchEdgeGestureTelemetry::IsPointOnTouchEdgeGripper<bool &>(&x);
  return a2.x;
}

/*
 * XREFs of ?IsTouchEdgeGripperVisible@TouchEdgeGestureManager@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsTouchEdgeGripperVisible@AEA_N@TouchEdgeGestureTelemetry@@SAXAEA_N@Z
 *     ?IsGripperVisible@TouchEdgeGripperHost@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

bool __fastcall TouchEdgeGestureManager::IsTouchEdgeGripperVisible(
        RTL_SRWLOCK **this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  char v9; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  LOBYTE(this) = TouchEdgeGripperHost::IsGripperVisible(this[11], v5, v6, v7);
  v9 = (char)this;
  TouchEdgeGestureTelemetry::IsTouchEdgeGripperVisible<bool &>(&v9);
  return (char)this;
}

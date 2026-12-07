/*
 * XREFs of ?HideTouchEdgeGripper@TouchEdgeGestureManager@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HideTouchEdgeGripper@AEA_N@TouchEdgeGestureTelemetry@@SAXAEA_N@Z
 *     ?HideGripperAsync@TouchEdgeGripperHost@@QEAA?AUfire_and_forget@winrt@@_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall TouchEdgeGestureManager::HideTouchEdgeGripper(
        TouchEdgeGestureManager *this,
        char a2,
        __int64 a3,
        __int64 a4)
{
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+40h] [rbp+18h] BYREF

  v9 = a2;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
      1u,
      0,
      a4);
    TouchEdgeGestureTelemetry::HideTouchEdgeGripper<bool &>(&v9);
    TouchEdgeGripperHost::HideGripperAsync(*((_QWORD *)this + 11), &v10, a2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x58,
                           (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchedgegesturemanager.cpp",
                           v6);
  }
  return result;
}

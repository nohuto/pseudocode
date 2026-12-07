/*
 * XREFs of ?EnableTouchEdgeGesture@TouchEdgeGestureManager@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$EnableTouchEdgeGesture@AEA_N@TouchEdgeGestureTelemetry@@SAXAEA_N@Z
 *     ??$SetEnabledTouchEdgeGesture@AEAW4TouchEdgeGestureType@@@TouchEdgeGestureTelemetry@@SAXAEAW4TouchEdgeGestureType@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?UpdateTouchEdgeGestureRegistration@TouchEdgeGestureProcessor@@AEAAXW4TouchEdgeGestureType@@@Z
 */

__int64 __fastcall TouchEdgeGestureManager::EnableTouchEdgeGesture(
        TouchEdgeGestureManager *this,
        char a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // r8
  const char *v9; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v12; // [rsp+38h] [rbp+10h] BYREF
  int v13; // [rsp+40h] [rbp+18h] BYREF

  v12 = a2;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
      1u,
      0,
      a4);
    TouchEdgeGestureTelemetry::EnableTouchEdgeGesture<bool &>(&v12);
    v6 = a2 != 0 ? 0x1E : 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
    {
      v6 = 31;
    }
    v13 = v6;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
      1u,
      0,
      v7);
    TouchEdgeGestureTelemetry::SetEnabledTouchEdgeGesture<enum TouchEdgeGestureType &>(&v13);
    if ( *((_DWORD *)this + 47) != v6 )
    {
      *((_DWORD *)this + 47) = v6;
      TouchEdgeGestureProcessor::UpdateTouchEdgeGestureRegistration((__int64)this + 96, v6, v8, (__int64)v9);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2D,
                           (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchedgegesturemanager.cpp",
                           v9);
  }
  return result;
}

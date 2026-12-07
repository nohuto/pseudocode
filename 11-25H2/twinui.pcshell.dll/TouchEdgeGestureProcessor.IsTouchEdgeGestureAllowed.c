/*
 * XREFs of ?IsTouchEdgeGestureAllowed@TouchEdgeGestureProcessor@@AEAA_NXZ
 * Callers:
 *     ?Initialize@TouchEdgeGestureProcessor@@QEAAXPEAUIImmersiveMonitorManager@@AEBV?$function@$$A6A_NXZ@std@@@Z
 * Callees:
 *     ??$AllowEdgeSwipe@AEA_N@TouchEdgeGestureTelemetry@@SAXAEA_N@Z
 *     ??$SubSystemHostType@AEAW4WIN32_SUBSYSTEM_HOST_TYPE@@@TouchEdgeGestureTelemetry@@SAXAEAW4WIN32_SUBSYSTEM_HOST_TYPE@@@Z
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?get@?$static_lazy@VTouchEdgeGestureTelemetry@@@details@wil@@QEAAPEAVTouchEdgeGestureTelemetry@@P6AXXZ@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     IsQueryWin32SubsystemHostPresent
 */

char __fastcall TouchEdgeGestureProcessor::IsTouchEdgeGestureAllowed(
        TouchEdgeGestureProcessor *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rcx
  __int64 *v5; // rax
  char v6; // bl
  int Win32SubsystemHost; // edi
  char v8; // di
  _BYTE v10[88]; // [rsp+20h] [rbp-58h] BYREF
  TouchEdgeGestureProcessor *v11; // [rsp+80h] [rbp+8h] BYREF
  int v12; // [rsp+88h] [rbp+10h] BYREF

  v11 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v5 = wil::details::static_lazy<TouchEdgeGestureTelemetry>::get(
         v4,
         (void (__cdecl *)())_lambda_a7362a5569191a78ac5e080098becae6_::_lambda_invoker_cdecl_);
  wil::ActivityThreadWatcher::ActivityThreadWatcher(
    (wil::ActivityThreadWatcher *)v10,
    (struct wil::details::IFailureCallback *)v5,
    "TouchEdgeGestureProcessor::IsTouchEdgeGestureAllowed");
  v6 = 0;
  if ( IsQueryWin32SubsystemHostPresent() )
  {
    Win32SubsystemHost = QueryWin32SubsystemHost();
  }
  else
  {
    Win32SubsystemHost = 0;
  }
  LODWORD(v11) = Win32SubsystemHost;
  TouchEdgeGestureTelemetry::SubSystemHostType<enum WIN32_SUBSYSTEM_HOST_TYPE &>((int *)&v11);
  if ( Win32SubsystemHost != 1 )
  {
    LOBYTE(v11) = 1;
    v12 = 1;
    v8 = 1;
    if ( (int)PolicyManager_GetPolicyInt((__int64)L"LockDown", (__int64)L"AllowEdgeSwipe", (__int64)&v12) >= 0
      && v12 != 1 )
    {
      LOBYTE(v11) = 0;
      v8 = 0;
    }
    TouchEdgeGestureTelemetry::AllowEdgeSwipe<bool &>((char *)&v11);
    v6 = v8;
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v10);
  return v6;
}

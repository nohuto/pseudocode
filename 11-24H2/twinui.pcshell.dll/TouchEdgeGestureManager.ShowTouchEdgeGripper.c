/*
 * XREFs of ?ShowTouchEdgeGripper@TouchEdgeGestureManager@@UEAAJHPEAUIImmersiveMonitor@@PEAUITouchEdgeGripperEventHandler@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ShowTouchEdgeGripper@AEAHAEAPEAUIImmersiveMonitor@@AEAPEAUITouchEdgeGripperEventHandler@@@TouchEdgeGestureTelemetry@@SAXAEAHAEAPEAUIImmersiveMonitor@@AEAPEAUITouchEdgeGripperEventHandler@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShowGripperAsync@TouchEdgeGripperHost@@QEAA?AUfire_and_forget@winrt@@W4TouchEdgeGestureType@@PEAUIImmersiveMonitor@@_N@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchEdgeGestureManager::ShowTouchEdgeGripper(
        TouchEdgeGestureManager *this,
        int a2,
        struct IImmersiveMonitor *a3,
        struct ITouchEdgeGripperEventHandler *a4)
{
  struct ITouchEdgeGripperEventHandler **v8; // rsi
  unsigned int v9; // edi
  int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  _BYTE v13[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v15; // [rsp+78h] [rbp+10h] BYREF
  struct IImmersiveMonitor *v16; // [rsp+80h] [rbp+18h] BYREF
  struct ITouchEdgeGripperEventHandler *v17; // [rsp+88h] [rbp+20h] BYREF

  v17 = a4;
  v16 = a3;
  v15 = a2;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
      1u,
      0,
      (__int64)a4);
    TouchEdgeGestureTelemetry::ShowTouchEdgeGripper<int &,IImmersiveMonitor * &,ITouchEdgeGripperEventHandler * &>(
      &v15,
      (__int64 *)&v16,
      (__int64 *)&v17);
    v8 = (struct ITouchEdgeGripperEventHandler **)((char *)this + 72);
    if ( *((struct ITouchEdgeGripperEventHandler **)this + 9) != a4 )
    {
      if ( *v8 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)this + 9);
      }
      *v8 = a4;
      if ( a4 )
      {
        (*(void (__fastcall **)(struct ITouchEdgeGripperEventHandler *))(*(_QWORD *)a4 + 8LL))(a4);
      }
    }
    v9 = 0;
    v10 = a2 - 2;
    if ( v10 )
    {
      if ( v10 == 1 )
      {
        v9 = 2;
      }
      else
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
      }
    }
    else
    {
      v9 = 1;
    }
    TouchEdgeGripperHost::ShowGripperAsync(*((_QWORD *)this + 11), v13, v9, (__int64)a3, 0);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4B,
                           (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchedgegesturemanager.cpp",
                           v11);
  }
  return result;
}

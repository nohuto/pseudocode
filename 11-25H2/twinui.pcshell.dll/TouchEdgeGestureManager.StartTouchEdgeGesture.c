/*
 * XREFs of ?StartTouchEdgeGesture@TouchEdgeGestureManager@@QEAA_NXZ
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_013507e4d5b2fb5bed44960782046b4d__bool_::_Do_call
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??DIterator@?$ObjectArrayAdapterImpl@UIVirtualDesktop@@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@details@@QEAA?AV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@XZ
 *     ?get@?$static_lazy@VTouchEdgeGestureTelemetry@@@details@wil@@QEAAPEAVTouchEdgeGestureTelemetry@@P6AXXZ@Z
 *     ?HideGripperAsync@TouchEdgeGripperHost@@QEAA?AUfire_and_forget@winrt@@_N@Z
 *     ?IsEnabled@TouchEdgeGestureTelemetry@@SA_NE_K@Z
 *     ?IsGripperVisible@TouchEdgeGripperHost@@QEAA_NXZ
 *     ?IsPointOnGripper@TouchEdgeGripperHost@@QEAA_NUtagPOINT@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShouldShowGripper@TouchEdgeGestureManager@@AEAA_NXZ
 *     ?ShouldStartGesture@TouchEdgeGestureManager@@AEAA_NXZ
 *     ?ShowGripperAsync@TouchEdgeGripperHost@@QEAA?AUfire_and_forget@winrt@@W4TouchEdgeGestureType@@PEAUIImmersiveMonitor@@_N@Z
 *     ?StartTouchEdgeGestureCompleted_@TouchEdgeGestureTelemetry@@QEAAXAEBU?$com_ptr@UIImmersiveMonitor@@@winrt@@_N@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?WatchCurrentThread@TouchEdgeGestureTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 */

// Hidden C++ exception states: #wind=3
char __fastcall TouchEdgeGestureManager::StartTouchEdgeGesture(
        TouchEdgeGestureManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v5; // si
  unsigned int v6; // ebp
  float v7; // xmm6_4
  float v8; // xmm7_4
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  bool IsGripperVisible; // al
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rbx
  char IsPointOnGripper; // al
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  char v26; // [rsp+20h] [rbp-98h]
  _BYTE v27[112]; // [rsp+30h] [rbp-88h] BYREF
  struct tagPOINT v28; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v29; // [rsp+C8h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  TouchEdgeGestureTelemetry::WatchCurrentThread(
    (wil::ActivityThreadWatcher *)v27,
    "TouchEdgeGestureManager::StartTouchEdgeGesture");
  v5 = 0;
  v6 = *((_DWORD *)this + 46);
  v7 = *((float *)this + 48);
  v8 = *((float *)this + 49);
  details::ObjectArrayAdapterImpl<IVirtualDesktop,Microsoft::WRL::ComPtr<IVirtualDesktop>>::Iterator::operator*(
    (__int64)this + 96,
    &v29);
  IsGripperVisible = TouchEdgeGripperHost::IsGripperVisible(*((RTL_SRWLOCK **)this + 11), v9, v10, v11);
  v16 = v29;
  if ( IsGripperVisible )
  {
    v28.x = (int)v7;
    v28.y = (int)v8;
    IsPointOnGripper = TouchEdgeGripperHost::IsPointOnGripper(*((RTL_SRWLOCK **)this + 11), v28, v14, v15);
    v18 = *((_QWORD *)this + 11);
    if ( IsPointOnGripper )
    {
      TouchEdgeGripperHost::HideGripperAsync(v18, &v28, 1);
LABEL_4:
      v5 = 1;
      goto LABEL_5;
    }
  }
  else
  {
    if ( !TouchEdgeGestureManager::ShouldStartGesture(this, v13, v14, v15) )
    {
      goto LABEL_5;
    }
    if ( !TouchEdgeGestureManager::ShouldShowGripper((IUnknown **)this, v23, v24, v25) )
    {
      goto LABEL_4;
    }
    v18 = *((_QWORD *)this + 11);
  }
  v26 = 1;
  TouchEdgeGripperHost::ShowGripperAsync(v18, &v28, v6, v16, v26);
LABEL_5:
  if ( TouchEdgeGestureTelemetry::IsEnabled(v19) )
  {
    wil::details::static_lazy<TouchEdgeGestureTelemetry>::get(
      v20,
      (void (__cdecl *)())_lambda_a7362a5569191a78ac5e080098becae6_::_lambda_invoker_cdecl_);
    TouchEdgeGestureTelemetry::StartTouchEdgeGestureCompleted_(v21, &v29, v5);
    v16 = v29;
  }
  if ( v16 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v29);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v27);
  return v5;
}

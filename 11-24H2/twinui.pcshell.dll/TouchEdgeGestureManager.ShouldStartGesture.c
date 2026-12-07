/*
 * XREFs of ?ShouldStartGesture@TouchEdgeGestureManager@@AEAA_NXZ
 * Callers:
 *     ?StartTouchEdgeGesture@TouchEdgeGestureManager@@QEAA_NXZ
 * Callees:
 *     ??$DoesFullScreenWindowDisableTouch@AEBH@TouchEdgeGestureTelemetry@@SAXAEBH@Z
 *     ??$IsGamingOverlayFullscreenMode@AEA_N@TouchEdgeGestureTelemetry@@SAXAEA_N@Z
 *     ??DIterator@?$ObjectArrayAdapterImpl@UIVirtualDesktop@@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@details@@QEAA?AV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@XZ
 *     ?DoesMonitorSuppressGestures@TouchGestureHelper@@SA_NPEAUIImmersiveMonitor@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_3f008998f07e239b518a74c6a95e8a8e_::operator()
 *     _lambda_498a005a5cf0d6ec0722f3aba4e990a2_::operator()
 *     _lambda_65fa45281013c4b17dc770112e47e1cb_::operator()
 */

// Hidden C++ exception states: #wind=1
char __fastcall TouchEdgeGestureManager::ShouldStartGesture(
        TouchEdgeGestureManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v5; // si
  __int64 v6; // rcx
  int v7; // eax
  bool v8; // bl
  struct IImmersiveMonitor *v9; // rbx
  bool DoesMonitorSuppressGestures; // di
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+20h]
  BOOL v14; // [rsp+50h] [rbp+28h] BYREF
  struct IImmersiveMonitor *v15; // [rsp+58h] [rbp+30h] BYREF
  TouchEdgeGestureManager *v16; // [rsp+60h] [rbp+38h] BYREF
  TouchEdgeGestureManager *v17; // [rsp+68h] [rbp+40h] BYREF

  v5 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v17 = this;
  v16 = this;
  if ( lambda_498a005a5cf0d6ec0722f3aba4e990a2_::operator()() )
  {
    return 0;
  }
  v6 = *((_QWORD *)this + 6);
  if ( v6 )
  {
    LODWORD(v15) = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor **))(*(_QWORD *)v6 + 440LL))(v6, &v15);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        260LL,
        (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchedgegesturemanager.cpp",
        (const char *)(unsigned int)v7,
        v12);
    }
    v8 = (_DWORD)v15 == 2;
    LOBYTE(v14) = (_DWORD)v15 == 2;
    TouchEdgeGestureTelemetry::IsGamingOverlayFullscreenMode<bool &>((char *)&v14);
    if ( v8 )
    {
      return 0;
    }
  }
  if ( lambda_65fa45281013c4b17dc770112e47e1cb_::operator()(&v16)
    || lambda_3f008998f07e239b518a74c6a95e8a8e_::operator()((__int64 *)&v17) )
  {
    return 0;
  }
  details::ObjectArrayAdapterImpl<IVirtualDesktop,Microsoft::WRL::ComPtr<IVirtualDesktop>>::Iterator::operator*(
    (__int64)this + 96,
    (__int64 *)&v15);
  v9 = v15;
  DoesMonitorSuppressGestures = TouchGestureHelper::DoesMonitorSuppressGestures((IUnknown *)v15);
  v14 = DoesMonitorSuppressGestures;
  TouchEdgeGestureTelemetry::DoesFullScreenWindowDisableTouch<int const &>(&v14);
  if ( v9 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v15);
  }
  if ( DoesMonitorSuppressGestures )
  {
    return 0;
  }
  return v5;
}

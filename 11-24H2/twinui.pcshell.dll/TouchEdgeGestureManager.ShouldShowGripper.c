/*
 * XREFs of ?ShouldShowGripper@TouchEdgeGestureManager@@AEAA_NXZ
 * Callers:
 *     ?StartTouchEdgeGesture@TouchEdgeGestureManager@@QEAA_NXZ
 * Callees:
 *     ??$IsInGamingFullScreenExperience@AEB_N@TouchEdgeGestureTelemetry@@SAXAEB_N@Z
 *     ??DIterator@?$ObjectArrayAdapterImpl@UIVirtualDesktop@@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@details@@QEAA?AV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _lambda_dbb3cfdd606d9c5d07118cdfe5572aa3_::operator()
 *     _lambda_e07c0c576256cbced926da86be21ce86_::operator()
 */

// Hidden C++ exception states: #wind=1
char __fastcall TouchEdgeGestureManager::ShouldShowGripper(IUnknown **this, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // bl
  __int64 v6; // rcx
  __int64 v7; // rcx
  bool v8; // di
  IUnknown **v10[2]; // [rsp+20h] [rbp-10h] BYREF
  IUnknown **v11; // [rsp+58h] [rbp+28h] BYREF
  __int64 v12; // [rsp+60h] [rbp+30h] BYREF

  v5 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v8 = (unsigned int)IsGamingFullScreenExperienceSupported(v6) && (unsigned int)IsGamingFullScreenExperienceActive(v7);
  LOBYTE(v11) = v8;
  TouchEdgeGestureTelemetry::IsInGamingFullScreenExperience<bool const &>((char *)&v11);
  if ( v8 )
  {
    return 0;
  }
  details::ObjectArrayAdapterImpl<IVirtualDesktop,Microsoft::WRL::ComPtr<IVirtualDesktop>>::Iterator::operator*(
    (__int64)(this + 12),
    &v12);
  v11 = (IUnknown **)&v12;
  v10[0] = this;
  v10[1] = (IUnknown **)&v12;
  if ( !lambda_dbb3cfdd606d9c5d07118cdfe5572aa3_::operator()(&v11)
    && !lambda_e07c0c576256cbced926da86be21ce86_::operator()(v10) )
  {
    v5 = 0;
  }
  if ( v12 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v12);
  }
  return v5;
}

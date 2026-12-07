/*
 * XREFs of ?StartInvokeAnimation@TouchEdgeGripperWindow@@AEAAXXZ
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::UI::Xaml::RoutedEventHandler__lambda_f88d4aa7a173ec7d874197d211fc8411___::Invoke
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?GripperShowAnimationStarted@TouchEdgeGestureTelemetry@@SAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?StartAnimation@?$consume_Windows_UI_Xaml_IUIElement9@UUIElement@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUICompositionAnimationBase@Composition@UI@Windows@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchEdgeGripperWindow::StartInvokeAnimation(
        TouchEdgeGripperWindow *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  __int64 v6; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v5 = (void (__fastcall ***)(_QWORD, void *, __int64 *))*((_QWORD *)this + 17);
  if ( v5 )
  {
    v8 = 0LL;
    (**v5)(v5, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimationBase>, &v8);
    v7 = v8;
  }
  else
  {
    v7 = 0LL;
  }
  winrt::impl::consume_Windows_UI_Xaml_IUIElement9<winrt::Windows::UI::Xaml::UIElement>::StartAnimation(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 15,
    &v7);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7);
  TouchEdgeGestureTelemetry::GripperShowAnimationStarted(v6);
}

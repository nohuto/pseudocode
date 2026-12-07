/*
 * XREFs of ?CreateAnimation@TouchEdgeGripperWindow@@AEAA?AUScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@MMUhstring@6@H@Z
 * Callers:
 *     ?CreateXamlContent@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Compositor@?$consume_Windows_UI_Composition_ICompositionObject@UVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateCubicBezierEasingFunction@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@0@Z
 *     ?CreateScalarKeyFrameAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Duration@?$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?GetElementVisual@ElementCompositionPreview@Hosting@Xaml@UI@Windows@winrt@@SA@AEBUUIElement@3456@@Z
 *     ?InsertKeyFrame@?$consume_Windows_UI_Composition_IScalarKeyFrameAnimation@UIScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@MMAEBUCompositionEasingFunction@Composition@UI@Windows@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Show@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Target@?$consume_Windows_UI_Composition_ICompositionAnimation2@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
_QWORD *__fastcall TouchEdgeGripperWindow::CreateAnimation(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        volatile signed __int32 **a5,
        int a6)
{
  void (__fastcall ***v8)(_QWORD, void *, __int64 **); // rcx
  const struct winrt::Windows::UI::Xaml::UIElement *ElementVisual; // rax
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 *v16; // [rsp+28h] [rbp-69h] BYREF
  __int64 v17; // [rsp+30h] [rbp-61h] BYREF
  __int64 v18; // [rsp+38h] [rbp-59h] BYREF
  int v19; // [rsp+40h] [rbp-51h]
  __int64 v20; // [rsp+44h] [rbp-4Dh] BYREF
  _BYTE v21[8]; // [rsp+50h] [rbp-41h] BYREF
  _QWORD *v22; // [rsp+58h] [rbp-39h]
  volatile signed __int32 **v23; // [rsp+60h] [rbp-31h]
  volatile signed __int32 *v24; // [rsp+68h] [rbp-29h] BYREF
  __int64 *v25; // [rsp+88h] [rbp-9h] BYREF

  v22 = a2;
  v23 = a5;
  v19 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v8 = *(void (__fastcall ****)(_QWORD, void *, __int64 **))(a1 + 120);
  if ( v8 )
  {
    v25 = 0LL;
    (**v8)(v8, &winrt::impl::guid_v<winrt::Windows::UI::Xaml::IUIElement>, &v25);
    v16 = v25;
  }
  else
  {
    v16 = 0LL;
  }
  ElementVisual = winrt::Windows::UI::Xaml::Hosting::ElementCompositionPreview::GetElementVisual(
                    (const struct winrt::Windows::UI::Xaml::UIElement *)v21,
                    (__int64 *)&v16);
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::Compositor(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))ElementVisual,
    &v25,
    v10);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v21);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScalarKeyFrameAnimation(
    (__int64 *)&v25,
    a2);
  v19 = 1;
  v18 = 10000LL * a6;
  winrt::impl::consume_Windows_UI_Composition_IKeyFrameAnimation<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Duration(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
    &v18,
    v11);
  winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::Show(a2);
  v20 = 0x3F8000003F800000LL;
  v17 = 1065353216LL;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateCubicBezierEasingFunction(
    &v25,
    &v18,
    &v17,
    &v20);
  if ( v18 )
  {
    v17 = 0LL;
    (**(void (__fastcall ***)(__int64, void *, __int64 *))v18)(
      v18,
      &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEasingFunction>,
      &v17);
    v16 = (__int64 *)v17;
  }
  else
  {
    v16 = 0LL;
  }
  winrt::impl::consume_Windows_UI_Composition_IScalarKeyFrameAnimation<winrt::Windows::UI::Composition::IScalarKeyFrameAnimation>::InsertKeyFrame(
    a2,
    v12,
    v13,
    (__int64 *)&v16);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
  v24 = *a5;
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation2<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Target(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
    &v24,
    v14);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a5);
  return a2;
}

/*
 * XREFs of ?CreateTriggerForFlickScaleAnimtion@CAppThumbnailWindow@@AEAA?AUCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@AEBUhstring@7@0M@Z
 * Callers:
 *     ?SetupFlickScaleFactorAnimations@CAppThumbnailWindow@@AEAAX_N@Z
 * Callees:
 *     ??$as@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??Hwinrt@@YA?AUhstring@0@PEBGAEBU10@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateAnimationTriggerValuePartner@?$consume_Windows_UI_Composition_Internal_ICompositorInternal@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIAnimationObject@Composition@UI@Windows@3@AEBUICompositionAnimationBase@7893@@Z
 *     ?CreateSpringScalarAnimation@?$consume_Windows_UI_Composition_ICompositor4@UCompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InitialValueExpressions@?$consume_Windows_UI_Composition_ICompositionAnimation3@USpringScalarNaturalMotionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@_KUhstring@winrt@@@Collections@Foundation@Windows@winrt@@_KUhstring@5@@impl@winrt@@QEBA@AEB_KAEBUhstring@param@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetExpressionReferenceParameter@?$consume_Windows_UI_Composition_ICompositionAnimation4@UExpressionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIAnimationObject@Composition@UI@Windows@3@@Z
 *     ?SetReferenceParameter@?$consume_Windows_UI_Composition_ICompositionAnimation@USpringScalarNaturalMotionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionObject@Composition@UI@Windows@3@@Z
 *     ?SetScalarParameter@?$consume_Windows_UI_Composition_ICompositionAnimation@UExpressionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@M@Z
 *     ?TouchGesturesEnabled@?$consume_Windows_UI_Internal_Input_IShellGesturesController@UIShellGesturesController@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?XamlContent@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostChildWindow@UIXamlExplorerHostChildWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUIInspectable@Foundation@Windows@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 (__fastcall ***__fastcall CAppThumbnailWindow::CreateTriggerForFlickScaleAnimtion(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 *a3,
        __int64 *a4))(_QWORD, void *, __int64 *)
{
  __int64 v8; // rdx
  __int64 **v9; // rbx
  __int64 v10; // r8
  __int64 **v11; // rbx
  __int64 v12; // r8
  __int64 **v13; // rbx
  void (__fastcall ***v14)(_QWORD, void *, volatile signed __int32 **); // rcx
  __int64 **v15; // rbx
  void (__fastcall ***v16)(_QWORD, void *, volatile signed __int32 **); // rcx
  __int64 v18; // [rsp+38h] [rbp-48h] BYREF
  __int64 v19[4]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v20[4]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+40h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, void *, __int64 *); // [rsp+C8h] [rbp+48h] BYREF
  volatile signed __int32 *v23; // [rsp+D0h] [rbp+50h] BYREF
  volatile signed __int32 *v24; // [rsp+D8h] [rbp+58h] BYREF

  v22 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
    1u,
    0,
    (__int64)a4);
  winrt::impl::consume_Windows_UI_Composition_ICompositor4<winrt::Windows::UI::Composition::Compositor>::CreateSpringScalarAnimation(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 384),
    &v22);
  winrt::param::hstring::hstring((winrt::param::hstring *)v19, L"operation");
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation4<winrt::Windows::UI::Composition::ExpressionAnimation>::SetExpressionReferenceParameter(
    &v22,
    v19,
    (_QWORD *)(a1 + 464));
  v21 = 250000LL;
  winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostChildWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow>::XamlContent(
    (__int64 *)&v22,
    &v21);
  winrt::impl::consume_Windows_UI_Internal_Input_IShellGesturesController<winrt::Windows::UI::Internal::Input::IShellGesturesController>::TouchGesturesEnabled(
    (__int64 *)&v22,
    v8);
  v9 = (__int64 **)winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation3<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::InitialValueExpressions(
                     &v22,
                     &v21);
  winrt::param::hstring::hstring((winrt::param::hstring *)v19, L"operation.Velocity.X * growthRate");
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"InitialVelocity");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
    v9,
    v20,
    v19);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"growthRate");
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::ExpressionAnimation>::SetScalarParameter(
    &v22,
    v20,
    v10);
  v11 = (__int64 **)winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation3<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::InitialValueExpressions(
                      &v22,
                      &v21);
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"finalScaleFactor");
  winrt::param::hstring::hstring((winrt::param::hstring *)v19, L"FinalValue");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
    v11,
    v19,
    v20);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"finalScaleFactor");
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::ExpressionAnimation>::SetScalarParameter(
    &v22,
    v20,
    v12);
  if ( *a3 )
  {
    v13 = (__int64 **)winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation3<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::InitialValueExpressions(
                        &v22,
                        &v23);
    v20[0] = *(_QWORD *)winrt::operator+((volatile signed __int32 *)&v21, (__int64)L"m_compPropertySet.", a3);
    winrt::param::hstring::hstring((winrt::param::hstring *)v19, L"InitialValue");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
      v13,
      v19,
      v20);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v21);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
    v14 = *(void (__fastcall ****)(_QWORD, void *, volatile signed __int32 **))(a1 + 392);
    if ( v14 )
    {
      v23 = 0LL;
      (**v14)(v14, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionObject>, &v23);
      v21 = (__int64)v23;
    }
    else
    {
      v21 = 0LL;
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"m_compPropertySet");
    winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::SetReferenceParameter(
      &v22,
      v20,
      &v21);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
  }
  else
  {
    v15 = (__int64 **)winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation3<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::InitialValueExpressions(
                        &v22,
                        &v21);
    winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"1.0f");
    winrt::param::hstring::hstring((winrt::param::hstring *)v19, L"InitialValue");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
      v15,
      v19,
      v20);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
  }
  winrt::Windows::Foundation::IUnknown::as<winrt::Windows::UI::Composition::Internal::ICompositorInternal>(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 384),
    &v18);
  if ( v22 )
  {
    v21 = 0LL;
    (**v22)(v22, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimationBase>, &v21);
    v23 = (volatile signed __int32 *)v21;
  }
  else
  {
    v23 = 0LL;
  }
  v16 = *(void (__fastcall ****)(_QWORD, void *, volatile signed __int32 **))(a1 + 392);
  if ( v16 )
  {
    v24 = 0LL;
    (**v16)(v16, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IAnimationObject>, &v24);
    v21 = (__int64)v24;
  }
  else
  {
    v21 = 0LL;
  }
  v20[0] = *a4;
  winrt::impl::consume_Windows_UI_Composition_Internal_ICompositorInternal<winrt::Windows::UI::Composition::Internal::ICompositorInternal>::CreateAnimationTriggerValuePartner(
    &v18,
    a2,
    v20,
    &v21,
    (__int64 *)&v23);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
  return a2;
}

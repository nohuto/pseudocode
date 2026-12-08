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
        __int64 *a4,
        __int64 a5))(_QWORD, void *, __int64 *)
{
  __int64 v9; // rdx
  __int64 **v10; // rbx
  __int64 v11; // r8
  __int64 **v12; // rbx
  __int64 v13; // r8
  __int64 **v14; // rbx
  void (__fastcall ***v15)(_QWORD, void *, volatile signed __int32 **); // rcx
  __int64 **v16; // rbx
  void (__fastcall ***v17)(_QWORD, void *, volatile signed __int32 **); // rcx
  __int64 v19; // [rsp+38h] [rbp-48h] BYREF
  __int64 v20[4]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21[4]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v22; // [rsp+C0h] [rbp+40h] BYREF
  struct IUnknown v23; // [rsp+C8h] [rbp+48h] BYREF
  volatile signed __int32 *v24; // [rsp+D0h] [rbp+50h] BYREF
  volatile signed __int32 *v25; // [rsp+D8h] [rbp+58h] BYREF

  v23.lpVtbl = (IUnknownVtbl *)a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
    1u,
    0,
    (__int64)a4);
  winrt::impl::consume_Windows_UI_Composition_ICompositor4<winrt::Windows::UI::Composition::Compositor>::CreateSpringScalarAnimation(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 384),
    &v23);
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"operation");
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation4<winrt::Windows::UI::Composition::ExpressionAnimation>::SetExpressionReferenceParameter(
    &v23,
    v20,
    (_QWORD *)(a1 + 464));
  v22 = 250000LL;
  winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostChildWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow>::XamlContent(
    (__int64 *)&v23,
    &v22);
  winrt::impl::consume_Windows_UI_Internal_Input_IShellGesturesController<winrt::Windows::UI::Internal::Input::IShellGesturesController>::TouchGesturesEnabled(
    &v23,
    v9);
  v10 = (__int64 **)winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation3<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::InitialValueExpressions(
                      &v23,
                      &v22);
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"operation.Velocity.X * growthRate");
  winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"InitialVelocity");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
    v10,
    v21,
    v20);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
  winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"growthRate");
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::ExpressionAnimation>::SetScalarParameter(
    &v23,
    v21,
    v11);
  v12 = (__int64 **)winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation3<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::InitialValueExpressions(
                      &v23,
                      &v22);
  winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"finalScaleFactor");
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"FinalValue");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
    v12,
    v20,
    v21);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
  winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"finalScaleFactor");
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::ExpressionAnimation>::SetScalarParameter(
    &v23,
    v21,
    v13);
  if ( *a3 )
  {
    v14 = (__int64 **)winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation3<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::InitialValueExpressions(
                        &v23,
                        &v24);
    v21[0] = *(_QWORD *)winrt::operator+((volatile signed __int32 *)&v22, (__int64)L"m_compPropertySet.", a3);
    winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"InitialValue");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
      v14,
      v20,
      v21);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v22);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
    v15 = *(void (__fastcall ****)(_QWORD, void *, volatile signed __int32 **))(a1 + 392);
    if ( v15 )
    {
      v24 = 0LL;
      (**v15)(v15, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionObject>, &v24);
      v22 = (__int64)v24;
    }
    else
    {
      v22 = 0LL;
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"m_compPropertySet");
    winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::SetReferenceParameter(
      &v23,
      v21,
      &v22);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
  }
  else
  {
    v16 = (__int64 **)winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation3<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::InitialValueExpressions(
                        &v23,
                        &v22);
    winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"1.0f");
    winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"InitialValue");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
      v16,
      v20,
      v21);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
  }
  winrt::Windows::Foundation::IUnknown::as<winrt::Windows::UI::Composition::Internal::ICompositorInternal>(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 384),
    &v19);
  if ( v23.lpVtbl )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(IUnknownVtbl *, void *, __int64 *))v23.lpVtbl->QueryInterface)(
      v23.lpVtbl,
      &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimationBase>,
      &v22);
    v24 = (volatile signed __int32 *)v22;
  }
  else
  {
    v24 = 0LL;
  }
  v17 = *(void (__fastcall ****)(_QWORD, void *, volatile signed __int32 **))(a1 + 392);
  if ( v17 )
  {
    v25 = 0LL;
    (**v17)(v17, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IAnimationObject>, &v25);
    v22 = (__int64)v25;
  }
  else
  {
    v22 = 0LL;
  }
  v21[0] = *a4;
  winrt::impl::consume_Windows_UI_Composition_Internal_ICompositorInternal<winrt::Windows::UI::Composition::Internal::ICompositorInternal>::CreateAnimationTriggerValuePartner(
    &v19,
    a2,
    v21,
    &v22,
    (__int64 *)&v24);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
  return a2;
}

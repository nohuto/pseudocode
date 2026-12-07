/*
 * XREFs of ?CreateOpacityAnimation@CAppThumbnailWindow@@AEAA?AUExpressionAnimation@Composition@UI@Windows@winrt@@_N@Z
 * Callers:
 *     CAppThumbnailWindow::StartSwitchGestureOperationAsync$_ResumeCoro$1
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?CreateExpressionAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetReferenceParameter@?$consume_Windows_UI_Composition_ICompositionAnimation@USpringScalarNaturalMotionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionObject@Composition@UI@Windows@3@@Z
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall CAppThumbnailWindow::CreateOpacityAnimation(__int64 a1, _QWORD *a2, char a3, __int64 a4)
{
  const unsigned __int16 *v7; // rdx
  void (__fastcall ***v8)(_QWORD, void *, __int64 *); // rcx
  void (__fastcall ***v9)(_QWORD, void *, __int64 *); // rcx
  __int64 v11; // [rsp+28h] [rbp-48h] BYREF
  __int64 v12[4]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+30h] BYREF
  _QWORD *v15; // [rsp+A8h] [rbp+38h]
  __int64 (__fastcall ***v16)(_QWORD, void *, __int64 *); // [rsp+B8h] [rbp+48h] BYREF

  v15 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v7 = L"m_compPropertySet.isDraggingRight ? 0.0f : 1.0f";
  if ( !a3 )
  {
    v7 = L"m_compPropertySet.isDraggingRight ? 1.0f : 0.0f";
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v12, v7);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateExpressionAnimation(
    (__int64 **)(a1 + 384),
    &v16,
    v12);
  v8 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 392);
  if ( v8 )
  {
    v11 = 0LL;
    (**v8)(v8, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionObject>, &v11);
    v14 = v11;
  }
  else
  {
    v14 = 0LL;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v13, L"m_compPropertySet");
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::SetReferenceParameter(
    &v16,
    v13,
    &v14);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
  if ( v16 )
  {
    v11 = 0LL;
    (**v16)(v16, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v11);
    v14 = v11;
  }
  else
  {
    v14 = 0LL;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v13, L"opacityState");
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 392),
    v13,
    &v14);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
  winrt::param::hstring::hstring((winrt::param::hstring *)v13, L"m_compPropertySet.opacityState");
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateExpressionAnimation(
    (__int64 **)(a1 + 384),
    a2,
    v13);
  v9 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 392);
  if ( v9 )
  {
    v11 = 0LL;
    (**v9)(v9, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionObject>, &v11);
    v14 = v11;
  }
  else
  {
    v14 = 0LL;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v13, L"m_compPropertySet");
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::SetReferenceParameter(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
    v13,
    &v14);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
  return a2;
}

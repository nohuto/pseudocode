/*
 * XREFs of ?CreateScaleAnimation@CAppThumbnailWindow@@AEAA?AUExpressionAnimation@Composition@UI@Windows@winrt@@AEBUhstring@6@@Z
 * Callers:
 *     CAppThumbnailWindow::StartSwitchGestureOperationAsync$_ResumeCoro$1
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?CreateExpressionAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetExpressionReferenceParameter@?$consume_Windows_UI_Composition_ICompositionAnimation4@UExpressionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIAnimationObject@Composition@UI@Windows@3@@Z
 *     ?SetReferenceParameter@?$consume_Windows_UI_Composition_ICompositionAnimation@USpringScalarNaturalMotionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionObject@Composition@UI@Windows@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall CAppThumbnailWindow::CreateScaleAnimation(__int64 a1, _QWORD *a2, __int64 *a3, __int64 a4)
{
  void (__fastcall ***v7)(_QWORD, void *, __int64 *); // rcx
  __int64 v9[5]; // [rsp+28h] [rbp-28h] BYREF
  __int64 v10; // [rsp+70h] [rbp+20h] BYREF
  _QWORD *v11; // [rsp+78h] [rbp+28h]
  __int64 v12; // [rsp+80h] [rbp+30h] BYREF

  v11 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v9[0] = *a3;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateExpressionAnimation(
    (__int64 **)(a1 + 384),
    a2,
    v9);
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, L"operation");
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation4<winrt::Windows::UI::Composition::ExpressionAnimation>::SetExpressionReferenceParameter(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
    v9,
    (_QWORD *)(a1 + 464));
  v7 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 392);
  if ( v7 )
  {
    v12 = 0LL;
    (**v7)(v7, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionObject>, &v12);
    v10 = v12;
  }
  else
  {
    v10 = 0LL;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, L"m_compPropertySet");
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::SetReferenceParameter(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
    v9,
    &v10);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
  return a2;
}

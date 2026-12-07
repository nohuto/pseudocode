/*
 * XREFs of ?InitializeCustomPropertiesForSwitch@CAppThumbnailWindow@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@@Z
 * Callers:
 *     CAppThumbnailWindow::StartSwitchGestureOperationAsync$_ResumeCoro$1
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ?InsertBoolean@?$consume_Windows_UI_Composition_ICompositionPropertySet2@UCompositionPropertySet@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@_N@Z
 *     ?InsertScalar@?$consume_Windows_UI_Composition_ICompositionPropertySet@UICompositionPropertySet@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@M@Z
 *     ?Position@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

void __fastcall CAppThumbnailWindow::InitializeCustomPropertiesForSwitch(
        CAppThumbnailWindow *this,
        const struct winrt::Windows::UI::Internal::Input::InputGestureOperation *a2,
        __int64 a3,
        __int64 a4)
{
  char v6; // bl
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17[4]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v18; // [rsp+70h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v6 = *((_BYTE *)this + 171);
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"isDraggingRight");
  this = (CAppThumbnailWindow *)((char *)this + 392);
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet2<winrt::Windows::UI::Composition::CompositionPropertySet>::InsertBoolean(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this,
    v17,
    v6);
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"opacityState");
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet<winrt::Windows::UI::Composition::ICompositionPropertySet>::InsertScalar(
    (__int64 *)this,
    v17,
    v7);
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"scaleFactorSecondApp");
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet<winrt::Windows::UI::Composition::ICompositionPropertySet>::InsertScalar(
    (__int64 *)this,
    v17,
    v8);
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"scaleFactorFirstApp");
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet<winrt::Windows::UI::Composition::ICompositionPropertySet>::InsertScalar(
    (__int64 *)this,
    v17,
    v9);
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"flickScaleFactorSecondApp");
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet<winrt::Windows::UI::Composition::ICompositionPropertySet>::InsertScalar(
    (__int64 *)this,
    v17,
    v10);
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"flickScaleFactorFirstApp");
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet<winrt::Windows::UI::Composition::ICompositionPropertySet>::InsertScalar(
    (__int64 *)this,
    v17,
    v11);
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"flickScaleFactorRemainingApps");
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet<winrt::Windows::UI::Composition::ICompositionPropertySet>::InsertScalar(
    (__int64 *)this,
    v17,
    v12);
  winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::Position(
    (__int64 *)a2,
    &v18);
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"touchPosAtDirectionChange");
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet<winrt::Windows::UI::Composition::ICompositionPropertySet>::InsertScalar(
    (__int64 *)this,
    v17,
    v13);
  winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::Position(
    (__int64 *)a2,
    &v18);
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"touchPosAtDirectionChangeThreshold");
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet<winrt::Windows::UI::Composition::ICompositionPropertySet>::InsertScalar(
    (__int64 *)this,
    v17,
    v14);
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"scaleFactorAtDirectionChangeThresholdSecondApp");
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet<winrt::Windows::UI::Composition::ICompositionPropertySet>::InsertScalar(
    (__int64 *)this,
    v17,
    v15);
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"scaleFactorAtDirectionChangeThresholdFirstApp");
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet<winrt::Windows::UI::Composition::ICompositionPropertySet>::InsertScalar(
    (__int64 *)this,
    v17,
    v16);
}

/*
 * XREFs of ?SetupDragScaleFactorAnimations@CAppThumbnailWindow@@AEAAX_N@Z
 * Callers:
 *     CAppThumbnailWindow::StartSwitchGestureOperationAsync$_ResumeCoro$1
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z
 *     ??Hwinrt@@YA?AUhstring@0@PEBGAEBU10@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateScaleFactorAnimation@CAppThumbnailWindow@@AEAA?AUExpressionAnimation@Composition@UI@Windows@winrt@@HAEBUhstring@6@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
void __fastcall CAppThumbnailWindow::SetupDragScaleFactorAnimations(
        CAppThumbnailWindow *this,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // ebx
  __int64 *v6; // rax
  __int64 *v7; // rax
  unsigned int v8; // ebx
  __int64 *v9; // rax
  __int64 *v10; // rax
  void (__fastcall ***v11)(_QWORD, void *, volatile signed __int32 **); // [rsp+20h] [rbp-40h] BYREF
  void (__fastcall ***v12)(_QWORD, void *, volatile signed __int32 **); // [rsp+28h] [rbp-38h] BYREF
  volatile signed __int32 *v13; // [rsp+30h] [rbp-30h] BYREF
  volatile signed __int32 *v14; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v15[4]; // [rsp+40h] [rbp-20h] BYREF
  volatile signed __int32 *v16; // [rsp+80h] [rbp+20h] BYREF
  volatile signed __int32 *v17; // [rsp+90h] [rbp+30h] BYREF
  volatile signed __int32 *v18; // [rsp+98h] [rbp+38h] BYREF

  v4 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  winrt::hstring::hstring(
    (winrt::hstring *)&v17,
    L"(polarity * ((operation.Position.X - m_compPropertySet.touchPosAtDirectionChangeThreshold) * growthRate))");
  v6 = (__int64 *)winrt::operator+(
                    (volatile signed __int32 *)&v18,
                    (__int64)L"Clamp(m_compPropertySet.scaleFactorAtDirectionChangeThresholdSecondApp + ",
                    (__int64 *)&v17);
  v7 = (__int64 *)winrt::operator+((volatile signed __int32 *)&v16, v6, (__int64)L", 1.0f, maxScale)");
  v8 = 2 * v4 - 1;
  CAppThumbnailWindow::CreateScaleFactorAnimation((__int64)this, &v12, v8, v7);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
  v9 = (__int64 *)winrt::operator+(
                    (volatile signed __int32 *)&v14,
                    (__int64)L"Clamp(m_compPropertySet.scaleFactorAtDirectionChangeThresholdFirstApp - ",
                    (__int64 *)&v17);
  v10 = (__int64 *)winrt::operator+((volatile signed __int32 *)&v13, v9, (__int64)L", 1.0f, maxScale)");
  CAppThumbnailWindow::CreateScaleFactorAnimation((__int64)this, &v11, v8, v10);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
  if ( v12 )
  {
    v18 = 0LL;
    (**v12)(v12, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v18);
    v16 = v18;
  }
  else
  {
    v16 = 0LL;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"scaleFactorSecondApp");
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 49,
    v15,
    &v16);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
  if ( v11 )
  {
    v18 = 0LL;
    (**v11)(v11, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v18);
    v16 = v18;
  }
  else
  {
    v16 = 0LL;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"scaleFactorFirstApp");
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 49,
    v15,
    &v16);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
}

/*
 * XREFs of ?PlayThreeFingerUpKeyframeAnimation@CAppThumbnailWindow@@IEAAJXZ
 * Callers:
 *     ?Close@CAppThumbnailWindow@@QEAAJAEBW4AnimationType@1@@Z
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateExpressionAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?CreateThreeFingerScaleAnimation@CAppThumbnailWindow@@IEAA?AUScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@MAEBUhstring@6@@Z
 *     ?HasSwitchAnimationVisuals@CAppThumbnailWindow@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenGTGAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetExpressionReferenceParameter@?$consume_Windows_UI_Composition_ICompositionAnimation4@UExpressionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIAnimationObject@Composition@UI@Windows@3@@Z
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppThumbnailWindow::PlayThreeFingerUpKeyframeAnimation(
        CAppThumbnailWindow *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // r8
  char *v6; // rsi
  struct IUnknown *v7; // rax
  char *v8; // rbx
  void (__fastcall ***v9)(_QWORD, void *, __int64 *); // rcx
  void (__fastcall ***v10)(_QWORD, void *, __int64 *); // rcx
  __int64 v11; // r9
  void (__fastcall ***v12)(_QWORD, void *, __int64 *); // rcx
  void (__fastcall ***v13)(_QWORD, void *, __int64 *); // rcx
  void (__fastcall ***v14)(_QWORD, void *, __int64 *); // rcx
  const char *v15; // r9
  __int64 result; // rax
  volatile signed __int32 *v17; // [rsp+20h] [rbp-48h] BYREF
  __int64 v18[8]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v20; // [rsp+78h] [rbp+10h] BYREF
  __int64 v21; // [rsp+80h] [rbp+18h] BYREF
  void (__fastcall ***v22)(_QWORD, void *, __int64 *); // [rsp+88h] [rbp+20h] BYREF

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::GetImpl'::`2'::impl,
      1u,
      0,
      a4);
    winrt::hstring::hstring((winrt::hstring *)&v17, L"Scale");
    CAppThumbnailWindow::CreateThreeFingerScaleAnimation((__int64)this, &v22, v5);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
    v6 = (char *)this + 400;
    if ( v22 )
    {
      v21 = 0LL;
      (**v22)(v22, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v21);
      v20 = v21;
    }
    else
    {
      v20 = 0LL;
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"ThumbnailScale");
    winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 50,
      v18,
      &v20);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
    winrt::param::hstring::hstring(
      (winrt::param::hstring *)v18,
      L"Matrix4x4.CreateFromScale(Vector3(m_dragScalePropertySet.ThumbnailScale, m_dragScalePropertySet.ThumbnailScale, 0.0f))");
    v7 = (struct IUnknown *)winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateExpressionAnimation(
                              (__int64 **)this + 48,
                              &v20,
                              v18);
    v8 = (char *)this + 536;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 67, v7);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
    v9 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v6;
    if ( *(_QWORD *)v6 )
    {
      v21 = 0LL;
      (**v9)(v9, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IAnimationObject>, &v21);
      v20 = v21;
    }
    else
    {
      v20 = 0LL;
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"m_dragScalePropertySet");
    winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation4<winrt::Windows::UI::Composition::ExpressionAnimation>::SetExpressionReferenceParameter(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 67,
      v18,
      &v20);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
    v10 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v8;
    if ( *(_QWORD *)v8 )
    {
      v21 = 0LL;
      (**v10)(v10, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v21);
      v20 = v21;
    }
    else
    {
      v20 = 0LL;
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"TransformMatrix");
    winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 51,
      v18,
      &v20);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
      1u,
      3u,
      v11);
    if ( CAppThumbnailWindow::HasSwitchAnimationVisuals(this) )
    {
      v12 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v8;
      if ( *(_QWORD *)v8 )
      {
        v21 = 0LL;
        (**v12)(v12, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v21);
        v20 = v21;
      }
      else
      {
        v20 = 0LL;
      }
      winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"TransformMatrix");
      winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 53,
        v18,
        &v20);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
      v13 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v8;
      if ( *(_QWORD *)v8 )
      {
        v21 = 0LL;
        (**v13)(v13, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v21);
        v20 = v21;
      }
      else
      {
        v20 = 0LL;
      }
      winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"TransformMatrix");
      winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 55,
        v18,
        &v20);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
      v14 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v8;
      if ( *(_QWORD *)v8 )
      {
        v21 = 0LL;
        (**v14)(v14, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v21);
        v20 = v21;
      }
      else
      {
        v20 = 0LL;
      }
      winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"TransformMatrix");
      winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 57,
        v18,
        &v20);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v20) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x35C,
                     (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
                     v15);
    return (unsigned int)v20;
  }
  return result;
}

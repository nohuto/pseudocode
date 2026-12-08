/*
 * XREFs of ?PlayThreeFingerDownKeyframeAnimation@CAppThumbnailWindow@@IEAAJXZ
 * Callers:
 *     ?Open@CAppThumbnailWindow@@QEAAJXZ
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateExpressionAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?CreatePropertySet@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateThreeFingerScaleAnimation@CAppThumbnailWindow@@IEAA?AUScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@MAEBUhstring@6@@Z
 *     ?HasSwitchAnimationVisuals@CAppThumbnailWindow@@QEAA_NXZ
 *     ?InsertScalar@?$consume_Windows_UI_Composition_ICompositionPropertySet@UICompositionPropertySet@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@M@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenGTGAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetExpressionReferenceParameter@?$consume_Windows_UI_Composition_ICompositionAnimation4@UExpressionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIAnimationObject@Composition@UI@Windows@3@@Z
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppThumbnailWindow::PlayThreeFingerDownKeyframeAnimation(
        CAppThumbnailWindow *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // r8
  struct IUnknown *v6; // rax
  char *v7; // rsi
  __int64 v8; // r8
  struct IUnknown *v9; // rax
  char *v10; // rdi
  void (__fastcall ***v11)(_QWORD, void *, __int64 *); // rcx
  void (__fastcall ***v12)(_QWORD, void *, __int64 *); // rcx
  __int64 v13; // r9
  void (__fastcall ***v14)(_QWORD, void *, __int64 *); // rcx
  void (__fastcall ***v15)(_QWORD, void *, __int64 *); // rcx
  __int64 v16; // rcx
  void (__fastcall ***v17)(_QWORD, void *, __int64 *); // rcx
  const char *v18; // r9
  __int64 result; // rax
  volatile signed __int32 *v20; // [rsp+20h] [rbp-48h] BYREF
  __int64 v21[8]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v23; // [rsp+78h] [rbp+10h] BYREF
  __int64 v24; // [rsp+80h] [rbp+18h] BYREF
  void (__fastcall ***v25)(_QWORD, void *, __int64 *); // [rsp+88h] [rbp+20h] BYREF

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::GetImpl'::`2'::impl,
      1u,
      0,
      a4);
    winrt::hstring::hstring((winrt::hstring *)&v20, L"Scale");
    CAppThumbnailWindow::CreateThreeFingerScaleAnimation((__int64)this, &v25, v5);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v20);
    v6 = (struct IUnknown *)winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreatePropertySet(
                              (__int64 **)this + 48,
                              &v23);
    v7 = (char *)this + 400;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 50, v6);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
    winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"ThumbnailScale");
    winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet<winrt::Windows::UI::Composition::ICompositionPropertySet>::InsertScalar(
      (__int64 *)this + 50,
      v21,
      v8);
    if ( v25 )
    {
      v24 = 0LL;
      (**v25)(v25, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v24);
      v23 = v24;
    }
    else
    {
      v23 = 0LL;
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"ThumbnailScale");
    winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 50,
      v21,
      &v23);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
    winrt::param::hstring::hstring(
      (winrt::param::hstring *)v21,
      L"Matrix4x4.CreateFromScale(Vector3(m_dragScalePropertySet.ThumbnailScale, m_dragScalePropertySet.ThumbnailScale, 0.0f))");
    v9 = (struct IUnknown *)winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateExpressionAnimation(
                              (__int64 **)this + 48,
                              &v23,
                              v21);
    v10 = (char *)this + 536;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 67, v9);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
    v11 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v7;
    if ( *(_QWORD *)v7 )
    {
      v24 = 0LL;
      (**v11)(v11, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IAnimationObject>, &v24);
      v23 = v24;
    }
    else
    {
      v23 = 0LL;
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"m_dragScalePropertySet");
    winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation4<winrt::Windows::UI::Composition::ExpressionAnimation>::SetExpressionReferenceParameter(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 67,
      v21,
      &v23);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
    v12 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v10;
    if ( *(_QWORD *)v10 )
    {
      v24 = 0LL;
      (**v12)(v12, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v24);
      v23 = v24;
    }
    else
    {
      v23 = 0LL;
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"TransformMatrix");
    winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 51,
      v21,
      &v23);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
      1u,
      3u,
      v13);
    if ( CAppThumbnailWindow::HasSwitchAnimationVisuals(this) )
    {
      v14 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v10;
      if ( *(_QWORD *)v10 )
      {
        v24 = 0LL;
        (**v14)(v14, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v24);
        v23 = v24;
      }
      else
      {
        v23 = 0LL;
      }
      winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"TransformMatrix");
      winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 53,
        v21,
        &v23);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
      v15 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v10;
      if ( *(_QWORD *)v10 )
      {
        v24 = 0LL;
        (**v15)(v15, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v24);
        v23 = v24;
      }
      else
      {
        v23 = 0LL;
      }
      winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"TransformMatrix");
      winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 55,
        v21,
        &v23);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
      if ( !(unsigned int)IsGamingFullScreenExperienceActive(v16) )
      {
        v17 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v10;
        if ( *(_QWORD *)v10 )
        {
          v24 = 0LL;
          (**v17)(v17, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v24);
          v23 = v24;
        }
        else
        {
          v23 = 0LL;
        }
        winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"TransformMatrix");
        winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 57,
          v21,
          &v23);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
        *((_BYTE *)this + 170) = 1;
      }
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v23) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x346,
                     (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
                     v18);
    return (unsigned int)v23;
  }
  return result;
}

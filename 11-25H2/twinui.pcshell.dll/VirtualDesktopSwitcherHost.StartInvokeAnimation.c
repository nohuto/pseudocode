/*
 * XREFs of ?StartInvokeAnimation@VirtualDesktopSwitcherHost@@AEAAXXZ
 * Callers:
 *     ?ViewLoaded@VirtualDesktopSwitcherHost@@UEAAJXZ
 * Callees:
 *     ??$from_cx@UUIElement@Xaml@UI@Windows@winrt@@@@YA?AUUIElement@Xaml@UI@Windows@winrt@@PE$AAVObject@Platform@@@Z
 *     ??1?$tuple@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@UCompositor@2345@@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@QEB_W@Z
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateAnimation@VirtualDesktopSwitcherHost@@AEAA?AV?$tuple@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@UCompositor@2345@@std@@AEBM0AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@3@AEBU_GUID@@AEBUfloat2@Numerics@Foundation@Windows@winrt@@3@Z
 *     ?get@?QIFrameworkElement@Xaml@UI@Windows@@ActualHeight@FrameworkElement@234@UE$AAANXZ
 *     ?get@?QIFrameworkElement@Xaml@UI@Windows@@ActualWidth@FrameworkElement@234@UE$AAANXZ
 *     ?StartAnimation@?$consume_Windows_UI_Xaml_IUIElement9@UUIElement@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUICompositionAnimationBase@Composition@UI@Windows@3@@Z
 *     ?Target@?$consume_Windows_UI_Composition_ICompositionAnimation2@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
void __fastcall VirtualDesktopSwitcherHost::StartInvokeAnimation(VirtualDesktopSwitcherHost *this)
{
  CWin32ApplicationView *v2; // r15
  int v3; // ebx
  volatile signed __int32 *v4; // rsi
  char v5; // r14
  int v6; // ecx
  int v7; // ecx
  volatile signed __int32 *v8; // rbx
  float QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ; // xmm6_4
  float QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ; // xmm6_4
  float v11; // xmm6_4
  __int64 v12; // r8
  winrt *v13; // rbx
  CWin32ApplicationView *v14; // rbx
  float v15; // xmm1_4
  winrt *v16; // rbx
  winrt::impl::implements_delegate_base *v17; // [rsp+40h] [rbp-40h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-38h] BYREF
  volatile signed __int32 *v19; // [rsp+50h] [rbp-30h] BYREF
  volatile signed __int32 *v20; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v21; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v22; // [rsp+D0h] [rbp+50h] BYREF
  char v23; // [rsp+D8h] [rbp+58h] BYREF

  LODWORD(v20) = 0;
  v2 = (CWin32ApplicationView *)__abi_winrt_cast_to(
                                  0,
                                  *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this + 21),
                                  (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
  v22 = (__int64)v2;
  v3 = 1;
  LODWORD(v20) = 1;
  if ( _get__QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ((__int64 (__fastcall ***)(_QWORD, void *, CWin32ApplicationView **))v2) == 0.0 )
  {
    v4 = (volatile signed __int32 *)v21;
LABEL_4:
    v5 = 0;
    goto LABEL_6;
  }
  v4 = (volatile signed __int32 *)__abi_winrt_cast_to(
                                    0,
                                    *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this + 21),
                                    (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
  v21 = (__int64)v4;
  v3 = 3;
  LODWORD(v20) = 3;
  if ( _get__QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ((__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v4) == 0.0 )
  {
    goto LABEL_4;
  }
  v5 = 1;
LABEL_6:
  if ( (v3 & 2) != 0 )
  {
    v3 &= ~2u;
    LODWORD(v20) = v3;
    __abi_winrt_ptr_dtor((CWin32ApplicationView *)v4);
  }
  if ( (v3 & 1) != 0 )
  {
    __abi_winrt_ptr_dtor(v2);
  }
  if ( v5 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
    {
      v21 = 0LL;
      v6 = *((_DWORD *)this + 124);
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 == 1 )
          {
            winrt::hstring::operator=((volatile signed __int32 **)&v21, L"Translation.X");
            v8 = (volatile signed __int32 *)__abi_winrt_cast_to(
                                              0,
                                              *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this + 21),
                                              (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
            v20 = v8;
            QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ = _get__QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ((__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v8);
          }
          else
          {
            winrt::hstring::operator=((volatile signed __int32 **)&v21, L"Translation.Y");
            v8 = (volatile signed __int32 *)__abi_winrt_cast_to(
                                              0,
                                              *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this + 21),
                                              (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
            v20 = v8;
            QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ = _get__QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ((__int64 (__fastcall ***)(_QWORD, void *, CWin32ApplicationView **))v8);
          }
        }
        else
        {
          winrt::hstring::operator=((volatile signed __int32 **)&v21, L"Translation.Y");
          v8 = (volatile signed __int32 *)__abi_winrt_cast_to(
                                            0,
                                            *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this + 21),
                                            (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
          v20 = v8;
          QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ = _get__QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ((__int64 (__fastcall ***)(_QWORD, void *, CWin32ApplicationView **))v8);
          LODWORD(QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ) = LODWORD(QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ) ^ _xmm;
        }
      }
      else
      {
        winrt::hstring::operator=((volatile signed __int32 **)&v21, L"Translation.X");
        v8 = (volatile signed __int32 *)__abi_winrt_cast_to(
                                          0,
                                          *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this + 21),
                                          (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
        v20 = v8;
        v11 = _get__QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ((__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v8);
        LODWORD(QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ) = LODWORD(v11) ^ _xmm;
      }
      __abi_winrt_ptr_dtor((CWin32ApplicationView *)v8);
      *(float *)&v20 = QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ;
      v22 = 3000000LL;
      VirtualDesktopSwitcherHost::CreateAnimation(
        (__int64)this,
        &v17,
        (__int64)&v20,
        (__int64)&unk_180854D28,
        &v22,
        (__int64)&unk_180854D18,
        &qword_180854D30,
        &qword_180854D10);
      v19 = (volatile signed __int32 *)v21;
      winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation2<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Target(
        &v18,
        &v19,
        v12);
      v13 = from_cx<winrt::Windows::UI::Xaml::UIElement>((winrt *)&v23, *((struct IUnknown **)this + 21));
      if ( v18 )
      {
        v22 = 0LL;
        (**v18)(v18, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimationBase>, &v22);
        v20 = (volatile signed __int32 *)v22;
      }
      else
      {
        v20 = 0LL;
      }
      winrt::impl::consume_Windows_UI_Xaml_IUIElement9<winrt::Windows::UI::Xaml::UIElement>::StartAnimation(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v13,
        &v20);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
      std::tuple<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation,winrt::Windows::UI::Composition::Compositor>::~tuple<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation,winrt::Windows::UI::Composition::Compositor>((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v21);
    }
    else
    {
      v21 = 3000000LL;
      v14 = (CWin32ApplicationView *)__abi_winrt_cast_to(
                                       0,
                                       *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this + 21),
                                       (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
      v22 = (__int64)v14;
      v15 = _get__QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ((__int64 (__fastcall ***)(_QWORD, void *, CWin32ApplicationView **))v14);
      *(float *)&v20 = v15;
      VirtualDesktopSwitcherHost::CreateAnimation(
        (__int64)this,
        &v17,
        (__int64)&v20,
        (__int64)&unk_180854D28,
        &v21,
        (__int64)&unk_180854D18,
        &qword_180854D30,
        &qword_180854D10);
      __abi_winrt_ptr_dtor(v14);
      v16 = from_cx<winrt::Windows::UI::Xaml::UIElement>((winrt *)&v22, *((struct IUnknown **)this + 21));
      if ( v18 )
      {
        v21 = 0LL;
        (**v18)(v18, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimationBase>, &v21);
        v20 = (volatile signed __int32 *)v21;
      }
      else
      {
        v20 = 0LL;
      }
      winrt::impl::consume_Windows_UI_Xaml_IUIElement9<winrt::Windows::UI::Xaml::UIElement>::StartAnimation(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v16,
        &v20);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
      std::tuple<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation,winrt::Windows::UI::Composition::Compositor>::~tuple<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation,winrt::Windows::UI::Composition::Compositor>((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
    }
  }
}

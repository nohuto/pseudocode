/*
 * XREFs of ?StartDismissAnimation@VirtualDesktopSwitcherHost@@AEAAXXZ
 * Callers:
 *     VirtualDesktopSwitcherHost::DismissAsync$_ResumeCoro$1
 * Callees:
 *     ??$from_cx@UUIElement@Xaml@UI@Windows@winrt@@@@YA?AUUIElement@Xaml@UI@Windows@winrt@@PE$AAVObject@Platform@@@Z
 *     ??0?$com_ptr_t@UIApplicationFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIApplicationFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$tuple@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@UCompositor@2345@@std@@QEAA@XZ
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@QEB_W@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Completed@?$consume_Windows_UI_Composition_ICompositionCommitBatch@UICompositionCommitBatch@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UCompositionBatchCompletedEventArgs@Composition@UI@34@@Foundation@Windows@3@@Z
 *     ?CreateAnimation@VirtualDesktopSwitcherHost@@AEAA?AV?$tuple@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@UCompositor@2345@@std@@AEBM0AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@3@AEBU_GUID@@AEBUfloat2@Numerics@Foundation@Windows@winrt@@3@Z
 *     ?get@?QIFrameworkElement@Xaml@UI@Windows@@ActualHeight@FrameworkElement@234@UE$AAANXZ
 *     ?get@?QIFrameworkElement@Xaml@UI@Windows@@ActualWidth@FrameworkElement@234@UE$AAANXZ
 *     ?GetCommitBatch@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionBatchTypes@Composition@UI@Windows@3@@Z
 *     ?StartAnimation@?$consume_Windows_UI_Xaml_IUIElement9@UUIElement@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUICompositionAnimationBase@Composition@UI@Windows@3@@Z
 *     ?Target@?$consume_Windows_UI_Composition_ICompositionAnimation2@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_85952cb6f481a7eb509983e90bd2d1d5___
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_cb1896b14b08a85fd733601255f438fe___
 */

// Hidden C++ exception states: #wind=17
void __fastcall VirtualDesktopSwitcherHost::StartDismissAnimation(VirtualDesktopSwitcherHost *this)
{
  char v2; // r14
  CWin32ApplicationView *v3; // r15
  int v4; // ebx
  volatile signed __int32 *v5; // rsi
  int v6; // ecx
  int v7; // ecx
  volatile signed __int32 *v8; // rbx
  float QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ; // xmm6_4
  float QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ; // xmm6_4
  float v11; // xmm6_4
  __int64 v12; // r8
  struct IUnknown *CommitBatch; // rax
  __int64 *v14; // rax
  __int64 v15; // rcx
  winrt *v16; // rbx
  CWin32ApplicationView *v17; // rbx
  float v18; // xmm1_4
  struct IUnknown *v19; // rax
  __int64 *v20; // rax
  __int64 v21; // rcx
  winrt *v22; // rbx
  __int64 *v23; // [rsp+48h] [rbp-29h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, void *, __int64 *); // [rsp+50h] [rbp-21h] BYREF
  VirtualDesktopSwitcherHost *v25; // [rsp+58h] [rbp-19h] BYREF
  __int64 v26; // [rsp+60h] [rbp-11h]
  signed __int64 v27; // [rsp+78h] [rbp+7h] BYREF
  __int128 v28; // [rsp+80h] [rbp+Fh]
  volatile signed __int32 *v29; // [rsp+D8h] [rbp+67h] BYREF
  __int64 v30; // [rsp+E0h] [rbp+6Fh] BYREF
  __int64 v31; // [rsp+E8h] [rbp+77h] BYREF
  __int64 v32; // [rsp+F0h] [rbp+7Fh] BYREF

  LODWORD(v29) = 0;
  v27 = ((unsigned __int64)this + 32) & -(__int64)(this != 0LL);
  v2 = 1;
  LODWORD(v28) = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v27, 1);
  *((_DWORD *)this + 134) = 1;
  v3 = (CWin32ApplicationView *)__abi_winrt_cast_to(
                                  0,
                                  *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this + 21),
                                  (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
  v31 = (__int64)v3;
  v4 = 1;
  LODWORD(v29) = 1;
  if ( _get__QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ((__int64 (__fastcall ***)(_QWORD, void *, CWin32ApplicationView **))v3) == 0.0 )
  {
    v5 = (volatile signed __int32 *)v30;
  }
  else
  {
    v5 = (volatile signed __int32 *)__abi_winrt_cast_to(
                                      0,
                                      *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this + 21),
                                      (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
    v30 = (__int64)v5;
    v4 = 3;
    LODWORD(v29) = 3;
    if ( _get__QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ((__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v5) != 0.0 )
    {
      goto LABEL_5;
    }
  }
  v2 = 0;
LABEL_5:
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    LODWORD(v29) = v4;
    __abi_winrt_ptr_dtor((CWin32ApplicationView *)v5);
  }
  if ( (v4 & 1) != 0 )
  {
    __abi_winrt_ptr_dtor(v3);
  }
  if ( v2 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
    {
      v30 = 0LL;
      v6 = *((_DWORD *)this + 124);
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 == 1 )
          {
            winrt::hstring::operator=((volatile signed __int32 **)&v30, L"Translation.X");
            v8 = (volatile signed __int32 *)__abi_winrt_cast_to(
                                              0,
                                              *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this + 21),
                                              (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
            v29 = v8;
            QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ = _get__QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ((__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v8);
          }
          else
          {
            winrt::hstring::operator=((volatile signed __int32 **)&v30, L"Translation.Y");
            v8 = (volatile signed __int32 *)__abi_winrt_cast_to(
                                              0,
                                              *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this + 21),
                                              (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
            v29 = v8;
            QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ = _get__QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ((__int64 (__fastcall ***)(_QWORD, void *, CWin32ApplicationView **))v8);
          }
        }
        else
        {
          winrt::hstring::operator=((volatile signed __int32 **)&v30, L"Translation.Y");
          v8 = (volatile signed __int32 *)__abi_winrt_cast_to(
                                            0,
                                            *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this + 21),
                                            (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
          v29 = v8;
          QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ = _get__QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ((__int64 (__fastcall ***)(_QWORD, void *, CWin32ApplicationView **))v8);
          LODWORD(QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ) = LODWORD(QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ) ^ _xmm;
        }
      }
      else
      {
        winrt::hstring::operator=((volatile signed __int32 **)&v30, L"Translation.X");
        v8 = (volatile signed __int32 *)__abi_winrt_cast_to(
                                          0,
                                          *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this + 21),
                                          (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
        v29 = v8;
        v11 = _get__QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ((__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v8);
        LODWORD(QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ) = LODWORD(v11) ^ _xmm;
      }
      __abi_winrt_ptr_dtor((CWin32ApplicationView *)v8);
      *(float *)&v29 = QIFrameworkElement_Xaml_UI_Windows__ActualWidth_FrameworkElement_234_UE_AAANXZ;
      v31 = 1500000LL;
      VirtualDesktopSwitcherHost::CreateAnimation(
        (__int64)this,
        (winrt::impl::implements_delegate_base **)&v23,
        (__int64)&unk_1808414B0,
        (__int64)&v29,
        &v31,
        (__int64)&unk_1808414E8,
        (__int64 *)"333?",
        &qword_1808414E0);
      v25 = (VirtualDesktopSwitcherHost *)v30;
      winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation2<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Target(
        &v24,
        &v25,
        v12);
      LODWORD(v29) = 1;
      CommitBatch = (struct IUnknown *)winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::GetCommitBatch(
                                         &v23,
                                         &v31,
                                         (unsigned int *)&v29);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 53, CommitBatch);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v31);
      v14 = wil::com_ptr_t<IApplicationFrame,wil::err_exception_policy>::com_ptr_t<IApplicationFrame,wil::err_exception_policy>(
              &v31,
              (__int64)this);
      v25 = this;
      v15 = *v14;
      *v14 = 0LL;
      v26 = v15;
      winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_cb1896b14b08a85fd733601255f438fe___(
        &v29,
        &v25);
      *((_QWORD *)this + 54) = *winrt::impl::consume_Windows_UI_Composition_ICompositionCommitBatch<winrt::Windows::UI::Composition::ICompositionCommitBatch>::Completed(
                                  (__int64 **)this + 53,
                                  &v32,
                                  (__int64 *)&v29);
      if ( v29 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v29);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v31);
      v16 = from_cx<winrt::Windows::UI::Xaml::UIElement>((winrt *)&v32, *((struct IUnknown **)this + 21));
      if ( v24 )
      {
        v31 = 0LL;
        (**v24)(v24, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimationBase>, &v31);
        v29 = (volatile signed __int32 *)v31;
      }
      else
      {
        v29 = 0LL;
      }
      winrt::impl::consume_Windows_UI_Xaml_IUIElement9<winrt::Windows::UI::Xaml::UIElement>::StartAnimation(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v16,
        &v29);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v29);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v32);
      std::tuple<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation,winrt::Windows::UI::Composition::Compositor>::~tuple<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation,winrt::Windows::UI::Composition::Compositor>((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v30);
    }
    else
    {
      v30 = 1500000LL;
      v17 = (CWin32ApplicationView *)__abi_winrt_cast_to(
                                       0,
                                       *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this + 21),
                                       (__int64)&_uuidof__AUIFrameworkElement_Xaml_UI_Windows__);
      v31 = (__int64)v17;
      v18 = _get__QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ((__int64 (__fastcall ***)(_QWORD, void *, CWin32ApplicationView **))v17);
      *(float *)&v29 = v18;
      VirtualDesktopSwitcherHost::CreateAnimation(
        (__int64)this,
        (winrt::impl::implements_delegate_base **)&v23,
        (__int64)&unk_1808414B0,
        (__int64)&v29,
        &v30,
        (__int64)&unk_1808414E8,
        (__int64 *)"333?",
        &qword_1808414E0);
      __abi_winrt_ptr_dtor(v17);
      LODWORD(v29) = 1;
      v19 = (struct IUnknown *)winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::GetCommitBatch(
                                 &v23,
                                 &v30,
                                 (unsigned int *)&v29);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 53, v19);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v30);
      v20 = wil::com_ptr_t<IApplicationFrame,wil::err_exception_policy>::com_ptr_t<IApplicationFrame,wil::err_exception_policy>(
              &v30,
              (__int64)this);
      v25 = this;
      v21 = *v20;
      *v20 = 0LL;
      v26 = v21;
      winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_85952cb6f481a7eb509983e90bd2d1d5___(
        &v29,
        &v25);
      *((_QWORD *)this + 54) = *winrt::impl::consume_Windows_UI_Composition_ICompositionCommitBatch<winrt::Windows::UI::Composition::ICompositionCommitBatch>::Completed(
                                  (__int64 **)this + 53,
                                  &v31,
                                  (__int64 *)&v29);
      if ( v29 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v29);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v30);
      v22 = from_cx<winrt::Windows::UI::Xaml::UIElement>((winrt *)&v31, *((struct IUnknown **)this + 21));
      if ( v24 )
      {
        v30 = 0LL;
        (**v24)(v24, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimationBase>, &v30);
        v29 = (volatile signed __int32 *)v30;
      }
      else
      {
        v29 = 0LL;
      }
      winrt::impl::consume_Windows_UI_Xaml_IUIElement9<winrt::Windows::UI::Xaml::UIElement>::StartAnimation(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v22,
        &v29);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v29);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v31);
      std::tuple<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation,winrt::Windows::UI::Composition::Compositor>::~tuple<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation,winrt::Windows::UI::Composition::Compositor>((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
    }
  }
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v27);
}

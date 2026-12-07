/*
 * XREFs of XamlGamingTaskViewHost::CreateGamingTaskBarViewModelAsync$_ResumeCoro$1
 * Callers:
 *     XamlGamingTaskViewHost::CreateGamingTaskBarViewModelAsync$_InitCoro$2
 * Callees:
 *     ??0GamingTaskBarElementViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVString@Platform@@@Z
 *     ??0resume_apartment_context@impl@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56387219@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?await_resume@apartment_awaiter@impl@winrt@@QEBAXXZ
 *     ?await_suspend@apartment_awaiter@impl@winrt@@QEAA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GamingAppAumid@GamingPostureConfiguration@Posture@GamingExperiences@Internal@Windows@winrt@@SA@XZ
 *     ?to_cx@@YAPE$AAVString@Platform@@AEBUhstring@winrt@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WindowsDeleteString_0
 */

// Hidden C++ exception states: #wind=8
void __fastcall XamlGamingTaskViewHost::CreateGamingTaskBarViewModelAsync__ResumeCoro_1(__int64 a1)
{
  __int64 v1; // rbx
  _WORD *v2; // rsi
  __int64 v3; // rcx
  volatile signed __int32 **v4; // rax
  volatile signed __int32 *v5; // rdx
  HSTRING v6; // r15
  __int64 v7; // rcx
  __int64 v8; // r8
  void **v9; // r9
  CWin32ApplicationView *v10; // r14
  CWin32ApplicationView *v11; // rsi
  int v12; // eax

  try
  {
    v1 = a1;
    v2 = (_WORD *)(a1 + 8);
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_12;
      case 2:
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_56387219>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56387219>::GetImpl'::`2'::impl);
        winrt::impl::resume_apartment_context::resume_apartment_context((LPVOID *)(a1 + 16));
        *(_BYTE *)(a1 + 32) = 0;
        *v2 = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v3, (void *)a1);
        return;
      case 4:
        try
        {
          *(_QWORD *)(a1 + 40) = 0LL;
          v4 = (volatile signed __int32 **)winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureConfiguration::GamingAppAumid((_QWORD *)(a1 + 48));
          if ( (volatile signed __int32 **)(a1 + 40) != v4 )
          {
            v5 = *v4;
            *v4 = 0LL;
            winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 40), v5);
          }
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a1 + 48));
        }
        catch ( ... )
        {
          v1 = a1;
          v2 = (_WORD *)(a1 + 8);
        }
        *(_QWORD *)(v1 + 56) = v1 + 16;
        *(_QWORD *)(v1 + 64) = 0LL;
        *v2 = 6;
        if ( winrt::impl::apartment_awaiter::await_suspend(v1 + 56, (void *)v1) )
        {
          return;
        }
        goto LABEL_11;
      case 5:
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 16));
        goto LABEL_12;
      case 6:
LABEL_11:
        winrt::impl::apartment_awaiter::await_resume((winrt::impl::apartment_awaiter *)(v1 + 56));
        *(_QWORD *)(v1 + 80) = 0LL;
        v6 = to_cx((__int64 *)(v1 + 40));
        *(_QWORD *)(v1 + 96) = v6;
        v10 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::GamingTaskBarElementViewModel::GamingTaskBarElementViewModel(
                                         v7,
                                         (__int64)v6,
                                         v8,
                                         v9);
        *(_QWORD *)(v1 + 88) = v10;
        v11 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v10);
        *(_QWORD *)(v1 + 72) = v11;
        __abi_winrt_ptr_dtor(v10);
        WindowsDeleteString_0(v6);
        v12 = (*(__int64 (__fastcall **)(_QWORD, CWin32ApplicationView *))(**(_QWORD **)(*(_QWORD *)(v1 + 113) + 600LL)
                                                                         + 64LL))(
                *(_QWORD *)(*(_QWORD *)(v1 + 113) + 600LL),
                v11);
        __abi_ThrowIfFailed(v12);
        __abi_winrt_ptr_dtor(v11);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(v1 + 40));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 16));
        goto LABEL_12;
      case 7:
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a1 + 40));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 16));
LABEL_12:
        if ( *(_WORD *)(v1 + 10) )
        {
          operator delete((void *)v1, (const struct std::nothrow_t *)0x80);
        }
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}

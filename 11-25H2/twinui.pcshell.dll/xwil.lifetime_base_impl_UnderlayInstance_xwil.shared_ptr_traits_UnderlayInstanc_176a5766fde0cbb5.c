/*
 * XREFs of xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::RunOnShuttingDownAsync$_ResumeCoro$1
 * Callers:
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::RunOnShuttingDownAsync$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@U?$IVectorView@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@PEAVMeetAndChatIris@implementation@Shell@Internal@34@AEAUMeetAndChatFallbackContent@7834@@experimental@std@@@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@U?$IVectorView@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@PEAVMeetAndChatIris@implementation@Shell@Internal@34@AEAUMeetAndChatFallbackContent@7834@@experimental@std@@@experimental@std@@@Z
 *     ??$await_transform@UIAsyncAction@Foundation@Windows@winrt@@@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAUGamingPostureController@implementation@Posture@GamingExperiences@Internal@34@W4GamingPostureEntryPoint@78934@Uhstring@4@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEAA$$QEAUIAsyncAction@Foundation@Windows@2@$$QEAU3452@@Z
 *     ??$verify_hresult@J@wil@@YAJJ@Z
 *     ??$when_any@UIAsyncAction@Foundation@Windows@winrt@@U1234@@winrt@@YA?AUIAsyncAction@Foundation@Windows@0@AEBU1230@0@Z
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@I@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAXV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?await_resume@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAV?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?FailFast_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     ?GetStrong@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@IEAA?AV?$shared_ptr@VUnderlayInstance@@@std@@XZ
 *     ?resume_after_asyncaction@xwil@@YA?AUIAsyncAction@Foundation@Windows@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
void __fastcall xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::RunOnShuttingDownAsync__ResumeCoro_1(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _WORD *v4; // r14
  IMAGE_DOS_HEADER *v5; // rdx
  __int64 v6; // rsi
  unsigned int v7; // eax
  __int64 (__fastcall *v8)(__int64, __int64); // rax
  __int64 v9; // rax
  __int64 v10; // rax
  winrt::impl::implements_delegate_base **v11; // rdx
  __int64 v12; // rax
  std::_Ref_count_base *v13; // rcx
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v14; // rcx
  std::_Ref_count_base *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rsi
  std::_Ref_count_base *v21; // rcx
  const char *v22; // [rsp+28h] [rbp-80h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = (_WORD *)(a1 + 8);
  v5 = &_ImageBase;
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_26;
    case 2:
      v6 = *(_QWORD *)(a1 + 161);
      xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::GetStrong(
        v6,
        (_QWORD *)(a1 + 16));
      if ( *(__int64 *)(a1 + 169) <= 0 )
      {
        if ( !xwil::g_pfnLifetimeBaseFailFast )
        {
          v7 = wil::verify_hresult<long>(0x800705B4);
          wil::details::in1diag3::FailFast_HrMsg(
            retaddr,
            (void *)0x29C,
            (__int64)"pcshell\\twinui\\OverlayPlatform\\xil\\xwil\\lifetime_base.h",
            (const char *)v7,
            (__int64)"RunOnShuttingDownAsync: Already timed out",
            v22);
        }
        xwil::g_pfnLifetimeBaseFailFast(-2147023436, "RunOnShuttingDownAsync: Already timed out");
      }
      v8 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 8LL);
      if ( *(_QWORD *)(a1 + 169) == 0x7FFFFFFFFFFFFFFFLL )
      {
        *(_QWORD *)(a1 + 144) = a1 - 112;
        v9 = v8(v6, a1 + 32);
        v10 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *,enum winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureEntryPoint,winrt::hstring>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::await_transform<winrt::Windows::Foundation::IAsyncAction>(
                a1 - 112,
                v9);
        *(_QWORD *)(a1 + 40) = 0LL;
        *(_QWORD *)(a1 + 48) = v10;
        *(_QWORD *)(a1 + 56) = 0LL;
        *(_BYTE *)(a1 + 64) = 1;
        *v4 = 4;
        if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::Shell::MeetAndChatFallbackProp>>,winrt::Windows::Internal::Shell::implementation::MeetAndChatIris *,winrt::Windows::Internal::Shell::MeetAndChatFallbackContent &>::promise_type>(
               a1 + 40,
               (void *)a1) )
        {
          return;
        }
LABEL_14:
        winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_resume(
          a1 + 40,
          (enum AsyncStatus)v5,
          a3);
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 40));
        v14 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 32);
      }
      else
      {
        v8(v6, a1 + 72);
        xwil::resume_after_asyncaction((winrt::impl::implements_delegate_base **)(a1 + 80), *(_QWORD *)(a1 + 169));
        *(_QWORD *)(a1 + 144) = a1 - 112;
        v11 = winrt::when_any<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncAction>(
                (winrt::impl::implements_delegate_base **)(a1 + 88),
                a1 + 72,
                a1 + 80);
        v12 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *,enum winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureEntryPoint,winrt::hstring>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::await_transform<winrt::Windows::Foundation::IAsyncAction>(
                a1 - 112,
                (__int64)v11);
        *(_QWORD *)(a1 + 96) = 0LL;
        *(_QWORD *)(a1 + 104) = v12;
        *(_QWORD *)(a1 + 112) = 0LL;
        *(_BYTE *)(a1 + 120) = 1;
        *v4 = 6;
        if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::Shell::MeetAndChatFallbackProp>>,winrt::Windows::Internal::Shell::implementation::MeetAndChatIris *,winrt::Windows::Internal::Shell::MeetAndChatFallbackContent &>::promise_type>(
               a1 + 96,
               (void *)a1) )
        {
          return;
        }
LABEL_18:
        winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_resume(
          a1 + 96,
          (enum AsyncStatus)v5,
          a3);
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 96));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 88));
        if ( (unsigned int)winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(
                             (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))(a1 + 80),
                             v16,
                             v17) == 1 )
        {
          if ( !xwil::g_pfnLifetimeBaseFailFast )
          {
            v18 = wil::verify_hresult<long>(0x800705B4);
            wil::details::in1diag3::FailFast_HrMsg(
              retaddr,
              (void *)0x2B0,
              (__int64)"pcshell\\twinui\\OverlayPlatform\\xil\\xwil\\lifetime_base.h",
              (const char *)v18,
              (__int64)"RunOnShuttingDownAsync: Timed out in OnShuttingDownAsync",
              v22);
          }
          xwil::g_pfnLifetimeBaseFailFast(-2147023436, "RunOnShuttingDownAsync: Timed out in OnShuttingDownAsync");
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 80));
        v14 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 72);
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(v14);
      v20 = *(_QWORD *)(a1 + 144);
      v21 = *(std::_Ref_count_base **)(a1 + 24);
      if ( v21 )
      {
        std::_Ref_count_base::_Decref(v21);
      }
      *(_QWORD *)(a1 + 128) = v20;
      *v4 = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>> *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend(
              (__int64 *)(a1 + 128),
              v19) )
      {
LABEL_26:
        *(_QWORD *)(a1 + 144) = a1 - 112;
        winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,void *,std::chrono::duration<__int64,std::ratio<1,10000000>>>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,void *,std::chrono::duration<__int64,std::ratio<1,10000000>>>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(a1 - 112);
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0x130);
        }
      }
      return;
    case 4:
      goto LABEL_14;
    case 5:
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 40));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 32));
      v13 = *(std::_Ref_count_base **)(a1 + 24);
      if ( v13 )
      {
        std::_Ref_count_base::_Decref(v13);
      }
      goto LABEL_26;
    case 6:
      goto LABEL_18;
    case 7:
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 96));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 88));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 80));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 72));
      v15 = *(std::_Ref_count_base **)(a1 + 24);
      if ( v15 )
      {
        std::_Ref_count_base::_Decref(v15);
      }
      goto LABEL_26;
    default:
      __debugbreak();
      return;
  }
}

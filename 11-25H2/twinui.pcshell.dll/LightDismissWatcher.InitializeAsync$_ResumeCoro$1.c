/*
 * XREFs of LightDismissWatcher::InitializeAsync$_ResumeCoro$1
 * Callers:
 *     LightDismissWatcher::InitializeAsync$_InitCoro$2
 * Callees:
 *     ??$as@UDispatcherQueue@System@Windows@winrt@@@?$com_ptr@UIUnknown@@@winrt@@QEBA?A_PXZ
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??1?$com_ptr_t@UIActiveZBandNotificationForMonitorService@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAXV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?AddRef@?$root_implements@VGamingFallbackWindow@@UIInspectable@@@impl@winrt@@QEAAIXZ
 *     ?await_resume@awaitable@?1???$resume_foreground@UDispatcherQueue@System@Windows@winrt@@@wil@@YA?A_PAEBUDispatcherQueue@System@Windows@winrt@@W4DispatcherQueuePriority@456@@Z@QEBAXXZ
 *     ?await_suspend@awaitable@?1???$resume_foreground@UDispatcherQueue@System@Windows@winrt@@@wil@@YA?A_PAEBUDispatcherQueue@System@Windows@winrt@@W4DispatcherQueuePriority@456@@Z@QEAAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAV?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?Initialize@LightDismissWatcher@@AEAAXPEAUIServiceProvider@@@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
void __fastcall LightDismissWatcher::InitializeAsync__ResumeCoro_1(__int64 a1)
{
  _WORD *v2; // r14
  __int64 v3; // rbx
  void (__fastcall ***v4)(_QWORD, __int64 *, __int64); // rcx
  int v5; // eax
  int v6; // eax
  const struct winrt::impl::slim_source_location *v7; // rax
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-98h]
  __int64 v10; // [rsp+38h] [rbp-80h]
  _BYTE pExceptionObject[112]; // [rsp+48h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v2 = (_WORD *)(a1 + 8);
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_29;
    case 2:
      v3 = *(_QWORD *)(a1 + 161);
      *(_QWORD *)(a1 + 16) = 0LL;
      if ( v3 )
      {
        *(_QWORD *)(a1 + 16) = v3;
        winrt::impl::root_implements<GamingFallbackWindow,IInspectable>::AddRef(v3);
      }
      Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)(a1 + 24), (RTL_SRWLOCK *)(v3 + 88));
      if ( *(_BYTE *)(v3 + 96) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          105LL,
          (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
          (const char *)0x80000013LL,
          v9);
      }
      if ( *(_QWORD *)(v3 + 128) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          106LL,
          (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
          (const char *)0x8000FFFFLL,
          v9);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)(a1 + 24));
      v4 = *(void (__fastcall ****)(_QWORD, __int64 *, __int64))(a1 + 169);
      if ( !v4 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          108LL,
          (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
          (const char *)0x80004003LL,
          v9);
      }
      *(_QWORD *)(a1 + 104) = 0LL;
      (**v4)(v4, &winrt::impl::guid_v<IAgileObject>, a1 + 104);
      v10 = *(_QWORD *)(a1 + 104);
      *(_QWORD *)(a1 + 32) = v10;
      if ( !v10 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          109LL,
          (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
          (const char *)0x80070057LL,
          v9);
      }
      winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)(a1 + 32));
      *(_QWORD *)(a1 + 40) = 0LL;
      v5 = (*(__int64 (__fastcall **)(_QWORD, GUID *, GUID *, __int64))(**(_QWORD **)(a1 + 169) + 24LL))(
             *(_QWORD *)(a1 + 169),
             &GUID_cf9ade30_f74a_4d0e_b7c9_5c616887e757,
             &GUID_cf9ade30_f74a_4d0e_b7c9_5c616887e757,
             a1 + 40);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          111LL,
          (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
          (const char *)(unsigned int)v5,
          v9);
      }
      *(_QWORD *)(a1 + 48) = 0LL;
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 24LL))(*(_QWORD *)(a1 + 40), a1 + 48);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          113LL,
          (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
          (const char *)(unsigned int)v6,
          v9);
      }
      winrt::com_ptr<IUnknown>::as<winrt::Windows::System::DispatcherQueue>(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 48),
        (_QWORD *)(a1 + 56));
      *(_QWORD *)(a1 + 144) = a1 - 112;
      *(_QWORD *)(a1 + 64) = a1 + 56;
      *(_DWORD *)(a1 + 72) = 0;
      *(_QWORD *)(a1 + 80) = 0LL;
      *(_BYTE *)(a1 + 88) = 0;
      if ( *(_DWORD *)(a1 - 112 + 96) == 2 )
      {
        v7 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 112);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v7);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      *v2 = 4;
      `wil::resume_foreground<winrt::Windows::System::DispatcherQueue>'::`2'::awaitable::await_suspend(a1 + 64, a1);
      return;
    case 4:
      `wil::resume_foreground<winrt::Windows::System::DispatcherQueue>'::`2'::awaitable::await_resume(a1 + 64);
      LightDismissWatcher::Initialize(*(LightDismissWatcher **)(a1 + 161), *(struct IServiceProvider **)(a1 + 169));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 56));
      if ( *(_QWORD *)(a1 + 48) )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)(a1 + 48));
      }
      wil::com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>::~com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>((__int64 *)(a1 + 40));
      if ( *(_QWORD *)(a1 + 16) )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::unconditional_release_ref((_QWORD **)(a1 + 16));
      }
      *(_QWORD *)(a1 + 96) = *(_QWORD *)(a1 + 144);
      *v2 = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>> *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend(
              (__int64 *)(a1 + 96),
              v8) )
      {
        goto LABEL_29;
      }
      return;
    case 5:
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 56));
      if ( *(_QWORD *)(a1 + 48) )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)(a1 + 48));
      }
      wil::com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>::~com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>((__int64 *)(a1 + 40));
      if ( *(_QWORD *)(a1 + 16) )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::unconditional_release_ref((_QWORD **)(a1 + 16));
      }
LABEL_29:
      *(_QWORD *)(a1 + 144) = a1 - 112;
      winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,void *,std::chrono::duration<__int64,std::ratio<1,10000000>>>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,void *,std::chrono::duration<__int64,std::ratio<1,10000000>>>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(a1 - 112);
      if ( *(_QWORD *)(a1 + 169) )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)(a1 + 169));
      }
      if ( *(_WORD *)(a1 + 10) )
      {
        operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0x130);
      }
      break;
    default:
      __debugbreak();
      break;
  }
}

/*
 * XREFs of xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::TryAcquireShutdownLockAfterInitAsync$_ResumeCoro$1
 * Callers:
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::TryAcquireShutdownLockAfterInitAsync$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAV?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@experimental@std@@@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAV?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@experimental@std@@@experimental@std@@@Z
 *     ??0ShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAA@AEBV012@@Z
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@I@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$shared_ptr@VUwpAppEngagementPackageInfo@@@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1ShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?await_resume@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ
 *     ?GetStrong@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@IEAA?AV?$shared_ptr@VUnderlayInstance@@@std@@XZ
 *     ?set@?$task_completion_event@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEBA_NVShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Z
 *     ?TryAcquireShutdownLock@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@IEAA?AVShutdownLockScopeRelease@12@PEB_W@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
void __fastcall xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::TryAcquireShutdownLockAfterInitAsync__ResumeCoro_1(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  IMAGE_DOS_HEADER *v4; // rdx
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rax
  std::_Ref_count_base *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rax
  std::_Ref_count_base *v11; // rcx

  v4 = &_ImageBase;
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 3:
      goto LABEL_9;
    case 2:
      v5 = *(_QWORD *)(a1 + 161);
      xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::GetStrong(
        v5,
        (_QWORD *)(a1 + 16));
      v6 = v5 + *(int *)(*(_QWORD *)(v5 + 24) + 4LL) + 24LL;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 40LL))(v6, a1 + 32);
      *(_QWORD *)(a1 + 40) = 0LL;
      *(_QWORD *)(a1 + 48) = v7;
      *(_QWORD *)(a1 + 56) = 0LL;
      *(_BYTE *)(a1 + 64) = 1;
      *(_WORD *)(a1 + 8) = 4;
      if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>> *>::promise_type>(
             a1 + 40,
             (void *)a1) )
      {
        return;
      }
      goto LABEL_7;
    case 4:
LABEL_7:
      winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_resume(
        a1 + 40,
        (enum AsyncStatus)v4,
        a3);
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 40));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 32));
      v9 = (_QWORD *)xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::TryAcquireShutdownLock(
                       *(RTL_SRWLOCK **)(a1 + 161),
                       a1 + 72,
                       *(_QWORD *)(a1 + 169));
      v10 = xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::ShutdownLockScopeRelease(
              a1 + 120,
              v9);
      Concurrency::task_completion_event<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>::set(
        (__int64 **)(a1 - 16),
        v10);
      xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::~ShutdownLockScopeRelease(a1 + 72);
      v11 = *(std::_Ref_count_base **)(a1 + 24);
      if ( v11 )
      {
        std::_Ref_count_base::_Decref(v11);
      }
      goto LABEL_9;
    case 5:
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 40));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 32));
      v8 = *(std::_Ref_count_base **)(a1 + 24);
      if ( v8 )
      {
        std::_Ref_count_base::_Decref(v8);
      }
LABEL_9:
      std::shared_ptr<UwpAppEngagementPackageInfo>::~shared_ptr<UwpAppEngagementPackageInfo>(a1 - 16);
      if ( *(_WORD *)(a1 + 10) )
      {
        operator delete((void *)(a1 - 16), (const struct std::nothrow_t *)0xD0);
      }
      break;
    default:
      __debugbreak();
      break;
  }
}

/*
 * XREFs of xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownAsync$_ResumeCoro$1
 * Callers:
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownAsync$_InitCoro$2
 * Callees:
 *     ??$?R$$V@?$event@U?$delegate@$$V@winrt@@@winrt@@QEAAXXZ
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@U?$IVectorView@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@PEAVMeetAndChatIris@implementation@Shell@Internal@34@AEAUMeetAndChatFallbackContent@7834@@experimental@std@@@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@U?$IVectorView@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@PEAVMeetAndChatIris@implementation@Shell@Internal@34@AEAUMeetAndChatFallbackContent@7834@@experimental@std@@@experimental@std@@@Z
 *     ??$await_transform@UIAsyncAction@Foundation@Windows@winrt@@@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAUGamingPostureController@implementation@Posture@GamingExperiences@Internal@34@W4GamingPostureEntryPoint@78934@Uhstring@4@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEAA$$QEAUIAsyncAction@Foundation@Windows@2@$$QEAU3452@@Z
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@I@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAXV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?await_resume@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAV?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?CalculateRemainingTimeout@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@CA?AV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@V345@V?$time_point@Uclock@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@45@@Z
 *     ?CancelAndWaitForInitAsync@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?GetStrong@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@IEAA?AV?$shared_ptr@VUnderlayInstance@@@std@@XZ
 *     ?now@clock@winrt@@SA?AV?$time_point@Uclock@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@chrono@std@@XZ
 *     ?RunOnShuttingDownAsync@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?WaitForShutdownCompletionAsync@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?WaitForShutdownLockDrainAsync@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 */

// Hidden C++ exception states: #wind=9 #try_helpers=2
void __fastcall xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownAsync__ResumeCoro_1(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _WORD *v4; // r14
  IMAGE_DOS_HEADER *v5; // rdx
  __int64 v6; // rbx
  __int64 *v7; // r13
  char v8; // r12
  void *v9; // rdx
  __int64 v10; // rdx
  std::_Ref_count_base *v11; // rcx
  void *v12; // rdx
  __int64 *v13; // rax
  winrt::impl::implements_delegate_base **inited; // rdx
  __int64 v15; // rax
  __int64 *v16; // rax
  winrt::impl::implements_delegate_base **v17; // rdx
  __int64 v18; // rax
  std::_Ref_count_base *v19; // rcx
  __int64 *v20; // rax
  winrt::impl::implements_delegate_base **v21; // rdx
  __int64 v22; // rax
  std::_Ref_count_base *v23; // rcx
  __int64 *v24; // rax
  winrt::impl::implements_delegate_base **v25; // rdx
  __int64 v26; // rax
  std::_Ref_count_base *v27; // rcx
  __int64 v28; // r15
  void *v29; // rdx
  std::_Ref_count_base *v30; // rcx
  std::_Ref_count_base *v31; // rcx

  v4 = (_WORD *)(a1 + 8);
  v5 = &_ImageBase;
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_35;
    case 2:
      v6 = *(_QWORD *)(a1 + 289);
      xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::GetStrong(
        v6,
        (_QWORD *)(a1 + 16));
      v7 = (__int64 *)(a1 + 32);
      winrt::clock::now((_FILETIME *)(a1 + 32));
      v8 = 0;
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)(a1 + 40), (RTL_SRWLOCK *)(v6 + 32));
      if ( !*(_DWORD *)(v6 + 40) )
      {
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a1 + 40));
        v11 = *(std::_Ref_count_base **)(a1 + 24);
        if ( v11 )
        {
          std::_Ref_count_base::_Decref(v11);
        }
        goto LABEL_34;
      }
      if ( *(_DWORD *)(v6 + 40) != 3 )
      {
        v8 = 1;
        *(_DWORD *)(v6 + 40) = 3;
        wil::details::SetEvent(*(wil::details **)(v6 + 72), v9);
        if ( !*(_DWORD *)(v6 + 168) )
        {
          wil::details::SetEvent(*(wil::details **)(v6 + 96), v12);
        }
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a1 + 40));
      if ( !v8 )
      {
        *(_QWORD *)(a1 + 272) = a1 - 112;
        v16 = xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::CalculateRemainingTimeout(
                (_QWORD *)(a1 + 208),
                *(_QWORD *)(a1 + 297),
                *v7);
        v17 = xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::WaitForShutdownCompletionAsync(
                v6,
                (winrt::impl::implements_delegate_base **)(a1 + 216),
                *v16);
        v18 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *,enum winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureEntryPoint,winrt::hstring>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::await_transform<winrt::Windows::Foundation::IAsyncAction>(
                a1 - 112,
                (__int64)v17);
        *(_QWORD *)(a1 + 224) = 0LL;
        *(_QWORD *)(a1 + 232) = v18;
        *(_QWORD *)(a1 + 240) = 0LL;
        *(_BYTE *)(a1 + 248) = 1;
        *v4 = 10;
        if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::Shell::MeetAndChatFallbackProp>>,winrt::Windows::Internal::Shell::implementation::MeetAndChatIris *,winrt::Windows::Internal::Shell::MeetAndChatFallbackContent &>::promise_type>(
               a1 + 224,
               (void *)a1) )
        {
          return;
        }
LABEL_31:
        winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_resume(
          a1 + 224,
          (enum AsyncStatus)v5,
          a3);
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 224));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 216));
LABEL_32:
        v31 = *(std::_Ref_count_base **)(a1 + 24);
        if ( v31 )
        {
          std::_Ref_count_base::_Decref(v31);
        }
LABEL_34:
        *(_QWORD *)(a1 + 272) = a1 - 112;
        *(_QWORD *)(a1 + 256) = a1 - 112;
        *v4 = 0;
        if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>> *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend(
                (__int64 *)(a1 + 256),
                v10) )
        {
LABEL_35:
          *(_QWORD *)(a1 + 272) = a1 - 112;
          winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,void *,std::chrono::duration<__int64,std::ratio<1,10000000>>>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,void *,std::chrono::duration<__int64,std::ratio<1,10000000>>>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(a1 - 112);
          if ( *(_WORD *)(a1 + 10) )
          {
            operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0x1B0);
          }
        }
        return;
      }
      winrt::event<winrt::delegate<>>::operator()<>((RTL_SRWLOCK *)(v6 + 48));
      *(_QWORD *)(a1 + 272) = a1 - 112;
      v13 = xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::CalculateRemainingTimeout(
              (_QWORD *)(a1 + 48),
              *(_QWORD *)(a1 + 297),
              *v7);
      inited = xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::CancelAndWaitForInitAsync(
                 v6,
                 (winrt::impl::implements_delegate_base **)(a1 + 56),
                 *v13);
      v15 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *,enum winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureEntryPoint,winrt::hstring>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::await_transform<winrt::Windows::Foundation::IAsyncAction>(
              a1 - 112,
              (__int64)inited);
      *(_QWORD *)(a1 + 64) = 0LL;
      *(_QWORD *)(a1 + 72) = v15;
      *(_QWORD *)(a1 + 80) = 0LL;
      *(_BYTE *)(a1 + 88) = 1;
      *v4 = 4;
      if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::Shell::MeetAndChatFallbackProp>>,winrt::Windows::Internal::Shell::implementation::MeetAndChatIris *,winrt::Windows::Internal::Shell::MeetAndChatFallbackContent &>::promise_type>(
             a1 + 64,
             (void *)a1) )
      {
        return;
      }
LABEL_17:
      winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_resume(
        a1 + 64,
        (enum AsyncStatus)v5,
        a3);
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 64));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 56));
      v20 = xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::CalculateRemainingTimeout(
              (_QWORD *)(a1 + 96),
              *(_QWORD *)(a1 + 297),
              *(_QWORD *)(a1 + 32));
      v21 = xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::WaitForShutdownLockDrainAsync(
              *(_QWORD *)(a1 + 289),
              (winrt::impl::implements_delegate_base **)(a1 + 104),
              *v20);
      v22 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *,enum winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureEntryPoint,winrt::hstring>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::await_transform<winrt::Windows::Foundation::IAsyncAction>(
              *(_QWORD *)(a1 + 272),
              (__int64)v21);
      *(_QWORD *)(a1 + 112) = 0LL;
      *(_QWORD *)(a1 + 120) = v22;
      *(_QWORD *)(a1 + 128) = 0LL;
      *(_BYTE *)(a1 + 136) = 1;
      *v4 = 6;
      if ( !winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::Shell::MeetAndChatFallbackProp>>,winrt::Windows::Internal::Shell::implementation::MeetAndChatIris *,winrt::Windows::Internal::Shell::MeetAndChatFallbackContent &>::promise_type>(
              a1 + 112,
              (void *)a1) )
      {
LABEL_22:
        winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_resume(
          a1 + 112,
          (enum AsyncStatus)v5,
          a3);
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 112));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 104));
        v24 = xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::CalculateRemainingTimeout(
                (_QWORD *)(a1 + 144),
                *(_QWORD *)(a1 + 297),
                *(_QWORD *)(a1 + 32));
        v25 = xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::RunOnShuttingDownAsync(
                *(_QWORD *)(a1 + 289),
                (winrt::impl::implements_delegate_base **)(a1 + 152),
                *v24);
        v26 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *,enum winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureEntryPoint,winrt::hstring>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::await_transform<winrt::Windows::Foundation::IAsyncAction>(
                *(_QWORD *)(a1 + 272),
                (__int64)v25);
        *(_QWORD *)(a1 + 160) = 0LL;
        *(_QWORD *)(a1 + 168) = v26;
        *(_QWORD *)(a1 + 176) = 0LL;
        *(_BYTE *)(a1 + 184) = 1;
        *v4 = 8;
        if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::Shell::MeetAndChatFallbackProp>>,winrt::Windows::Internal::Shell::implementation::MeetAndChatIris *,winrt::Windows::Internal::Shell::MeetAndChatFallbackContent &>::promise_type>(
               a1 + 160,
               (void *)a1) )
        {
          return;
        }
LABEL_27:
        winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_resume(
          a1 + 160,
          (enum AsyncStatus)v5,
          a3);
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 160));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 152));
        v28 = *(_QWORD *)(a1 + 289);
        wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)(a1 + 192), (RTL_SRWLOCK *)(v28 + 32));
        *(_DWORD *)(v28 + 40) = 0;
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a1 + 192));
        winrt::event<winrt::delegate<>>::operator()<>((RTL_SRWLOCK *)(v28 + 48));
        wil::details::SetEvent(*(wil::details **)(v28 + 88), v29);
        goto LABEL_32;
      }
      return;
    case 4:
      goto LABEL_17;
    case 5:
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 64));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 56));
      v19 = *(std::_Ref_count_base **)(a1 + 24);
      if ( v19 )
      {
        std::_Ref_count_base::_Decref(v19);
      }
      goto LABEL_35;
    case 6:
      goto LABEL_22;
    case 7:
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 112));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 104));
      v23 = *(std::_Ref_count_base **)(a1 + 24);
      if ( v23 )
      {
        std::_Ref_count_base::_Decref(v23);
      }
      goto LABEL_35;
    case 8:
      goto LABEL_27;
    case 9:
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 160));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 152));
      v27 = *(std::_Ref_count_base **)(a1 + 24);
      if ( v27 )
      {
        std::_Ref_count_base::_Decref(v27);
      }
      goto LABEL_35;
    case 0xA:
      goto LABEL_31;
    case 0xB:
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 224));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 216));
      v30 = *(std::_Ref_count_base **)(a1 + 24);
      if ( v30 )
      {
        std::_Ref_count_base::_Decref(v30);
      }
      goto LABEL_35;
    default:
      __debugbreak();
      return;
  }
}

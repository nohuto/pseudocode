/*
 * XREFs of xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::WaitForInitializedAsync$_ResumeCoro$1
 * Callers:
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::WaitForInitializedAsync$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@U?$IVectorView@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@PEAVMeetAndChatIris@implementation@Shell@Internal@34@AEAUMeetAndChatFallbackContent@7834@@experimental@std@@@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@U?$IVectorView@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@PEAVMeetAndChatIris@implementation@Shell@Internal@34@AEAUMeetAndChatFallbackContent@7834@@experimental@std@@@experimental@std@@@Z
 *     ??$await_transform@UIAsyncAction@Foundation@Windows@winrt@@@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAUGamingPostureController@implementation@Posture@GamingExperiences@Internal@34@W4GamingPostureEntryPoint@78934@Uhstring@4@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEAA$$QEAUIAsyncAction@Foundation@Windows@2@$$QEAU3452@@Z
 *     ??$visit@V_lambda_74e5b6e5306a7adfbd345ed3365fa5d7_@@AEAV?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@X@std@@YAX$$QEAV_lambda_74e5b6e5306a7adfbd345ed3365fa5d7_@@AEAV?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@0@@Z
 *     ??0hresult@winrt@@QEAA@H@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z
 *     ??1?$_Optional_destruct_base@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@$0A@@std@@QEAA@XZ
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@I@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAXV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$optional@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??D?$_Optional_construct_base@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@@std@@QEGAAAEAV?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@1@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?await_resume@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAV?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?event_is_signaled@wil@@YA_NPEAX@Z
 *     ?GetStrong@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@IEAA?AV?$shared_ptr@VUnderlayInstance@@@std@@XZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?resume_on_signal_asyncaction@xwil@@YA?AUIAsyncAction@Foundation@Windows@winrt@@PEAXV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
void __fastcall xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::WaitForInitializedAsync__ResumeCoro_1(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _WORD *v4; // r14
  IMAGE_DOS_HEADER *v5; // rdx
  __int64 v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  void *v9; // rdx
  __int64 v10; // rdx
  std::_Ref_count_base *v11; // rcx
  winrt::impl::implements_delegate_base **v12; // rdx
  __int64 v13; // rax
  std::_Ref_count_base *v14; // rcx
  __int64 v15; // r13
  void *v16; // rdx
  unsigned int *v17; // rbx
  unsigned int *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  std::_Ref_count_base *v21; // rcx
  _BYTE pExceptionObject[56]; // [rsp+38h] [rbp-C0h] BYREF

  v4 = (_WORD *)(a1 + 8);
  v5 = &_ImageBase;
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_20;
    case 2:
      v6 = *(_QWORD *)(a1 + 241);
      xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::GetStrong(
        v6,
        (_QWORD *)(a1 + 16));
      *(_BYTE *)(a1 + 64) = 0;
      Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)(a1 + 72), (RTL_SRWLOCK *)(v6 + 32));
      std::optional<std::variant<winrt::hresult_error,std::exception_ptr>>::operator=(a1 + 32, (char *)(v6 + 128));
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)(a1 + 72));
      if ( *(_BYTE *)(a1 + 64) )
      {
        v7 = std::_Optional_construct_base<std::variant<winrt::hresult_error,std::exception_ptr>>::operator*(a1 + 32);
        std::visit<_lambda_74e5b6e5306a7adfbd345ed3365fa5d7_,std::variant<winrt::hresult_error,std::exception_ptr> &,void>(
          v8,
          v7);
      }
      std::_Optional_destruct_base<std::variant<winrt::hresult_error,std::exception_ptr>,0>::~_Optional_destruct_base<std::variant<winrt::hresult_error,std::exception_ptr>,0>(a1 + 32);
      if ( wil::event_is_signaled(*(HANDLE *)(v6 + 72), v9) )
      {
        v11 = *(std::_Ref_count_base **)(a1 + 24);
        if ( v11 )
        {
          std::_Ref_count_base::_Decref(v11);
        }
      }
      else
      {
        v12 = xwil::resume_on_signal_asyncaction(
                (winrt::impl::implements_delegate_base **)(a1 + 80),
                *(_QWORD *)(v6 + 72),
                *(_QWORD *)(a1 + 249));
        v13 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *,enum winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureEntryPoint,winrt::hstring>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::await_transform<winrt::Windows::Foundation::IAsyncAction>(
                a1 - 112,
                (__int64)v12);
        *(_QWORD *)(a1 + 88) = 0LL;
        *(_QWORD *)(a1 + 96) = v13;
        *(_QWORD *)(a1 + 104) = 0LL;
        *(_BYTE *)(a1 + 112) = 1;
        *v4 = 4;
        if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::Shell::MeetAndChatFallbackProp>>,winrt::Windows::Internal::Shell::implementation::MeetAndChatIris *,winrt::Windows::Internal::Shell::MeetAndChatFallbackContent &>::promise_type>(
               a1 + 88,
               (void *)a1) )
        {
          return;
        }
LABEL_13:
        winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_resume(
          a1 + 88,
          (enum AsyncStatus)v5,
          a3);
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 88));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 80));
        v15 = *(_QWORD *)(a1 + 241);
        if ( !wil::event_is_signaled(*(HANDLE *)(v15 + 72), v16) )
        {
          v17 = (unsigned int *)winrt::impl::slim_source_location::current(a1 + 120);
          winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 144), L"WaitForInitializedAsync timed out");
          v18 = (unsigned int *)winrt::hresult::hresult((winrt::hresult *)(a1 + 176), -2147023436);
          winrt::hresult_error::hresult_error((__int64)pExceptionObject, *v18, (__int64 *)(a1 + 144), v17);
          throw (winrt::hresult_error *)pExceptionObject;
        }
        *(_BYTE *)(a1 + 216) = 0;
        Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)(a1 + 224), (RTL_SRWLOCK *)(v15 + 32));
        std::optional<std::variant<winrt::hresult_error,std::exception_ptr>>::operator=(a1 + 184, (char *)(v15 + 128));
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)(a1 + 224));
        if ( *(_BYTE *)(a1 + 216) )
        {
          v19 = std::_Optional_construct_base<std::variant<winrt::hresult_error,std::exception_ptr>>::operator*(a1 + 184);
          std::visit<_lambda_74e5b6e5306a7adfbd345ed3365fa5d7_,std::variant<winrt::hresult_error,std::exception_ptr> &,void>(
            v20,
            v19);
        }
        std::_Optional_destruct_base<std::variant<winrt::hresult_error,std::exception_ptr>,0>::~_Optional_destruct_base<std::variant<winrt::hresult_error,std::exception_ptr>,0>(a1 + 184);
        v21 = *(std::_Ref_count_base **)(a1 + 24);
        if ( v21 )
        {
          std::_Ref_count_base::_Decref(v21);
        }
      }
      *(_QWORD *)(a1 + 232) = a1 - 112;
      *v4 = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>> *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend(
              (__int64 *)(a1 + 232),
              v10) )
      {
LABEL_20:
        winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,void *,std::chrono::duration<__int64,std::ratio<1,10000000>>>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,void *,std::chrono::duration<__int64,std::ratio<1,10000000>>>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(a1 - 112);
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0x180);
        }
      }
      return;
    case 4:
      goto LABEL_13;
    case 5:
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 88));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 80));
      v14 = *(std::_Ref_count_base **)(a1 + 24);
      if ( v14 )
      {
        std::_Ref_count_base::_Decref(v14);
      }
      goto LABEL_20;
    default:
      __debugbreak();
      return;
  }
}

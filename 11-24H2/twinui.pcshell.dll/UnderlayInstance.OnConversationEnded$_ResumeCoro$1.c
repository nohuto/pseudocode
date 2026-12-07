/*
 * XREFs of UnderlayInstance::OnConversationEnded$_ResumeCoro$1
 * Callers:
 *     UnderlayInstance::OnConversationEnded$_InitCoro$2
 * Callees:
 *     ??0ShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAA@AEBV012@@Z
 *     ??0task_canceled@Concurrency@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1ShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60761441@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ
 *     ?await_suspend@?$_Ppltask_awaiter@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEAAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?GetStrong@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@IEAA?AV?$shared_ptr@VUnderlayInstance@@@std@@XZ
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?Reason@?$consume_WindowsUdk_UI_Shell_IConversationEndedEventArgs@UIConversationEndedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryAcquireShutdownLockAfterInitAsync@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@IEAA?AV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@PEB_W@Z
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
void __fastcall UnderlayInstance::OnConversationEnded__ResumeCoro_1(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx
  __int64 *inited; // rax
  __int64 v3; // rcx
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx
  Concurrency::details::_ExceptionHolder ***v6; // rbx
  std::_Ref_count_base *v7; // rcx
  std::_Ref_count_base *v8; // rcx
  std::_Ref_count_base *v9; // rcx
  const char *v10; // [rsp+28h] [rbp-90h]
  _BYTE pExceptionObject[48]; // [rsp+58h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_31;
      case 2:
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_60761441>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60761441>::GetImpl'::`2'::impl);
        xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::GetStrong(
          *(_QWORD *)(a1 + 97),
          (_QWORD *)(a1 + 16));
        *(_BYTE *)(a1 + 32) = 0;
        *(_WORD *)(a1 + 8) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(4LL, (void *)a1);
        return;
      case 4:
        inited = xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::TryAcquireShutdownLockAfterInitAsync(
                   *(_QWORD *)(a1 + 97),
                   (__int64 *)(a1 + 40),
                   (__int64)L"UnderlayInstance::OnConversationEnded");
        *(_QWORD *)(a1 + 56) = inited;
        v3 = *inited;
        if ( !*inited )
        {
          Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
        }
        if ( *(_DWORD *)(v3 + 8) == 3 || *(_DWORD *)(v3 + 8) == 4 )
        {
          goto LABEL_17;
        }
        *(_WORD *)(a1 + 8) = 6;
        Concurrency::_Ppltask_awaiter<xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease>::await_suspend(
          (__int64 **)(a1 + 56),
          a1);
        return;
      case 5:
        v1 = *(std::_Ref_count_base **)(a1 + 24);
        if ( v1 )
        {
          std::_Ref_count_base::_Decref(v1);
        }
        goto LABEL_31;
      case 6:
LABEL_17:
        v6 = *(Concurrency::details::_ExceptionHolder ****)(a1 + 56);
        if ( !*v6 )
        {
          Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
        }
        if ( (unsigned int)Concurrency::details::_Task_impl_base::_Wait(*v6) == 2 )
        {
          Concurrency::task_canceled::task_canceled((Concurrency::task_canceled *)pExceptionObject);
          throw (Concurrency::task_canceled *)pExceptionObject;
        }
        xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::ShutdownLockScopeRelease(
          a1 + 64,
          *v6 + 34);
        v7 = *(std::_Ref_count_base **)(a1 + 48);
        if ( v7 )
        {
          std::_Ref_count_base::_Decref(v7);
        }
        if ( *(_BYTE *)(a1 + 88) )
        {
          if ( (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IConversationEndedEventArgs<winrt::WindowsUdk::UI::Shell::IConversationEndedEventArgs>::Reason((__int64 *)(a1 + 105)) != 2 )
          {
            wil::details::in1diag3::Log_HrMsg(
              retaddr,
              350LL,
              (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\underlayinstance.cpp",
              (const char *)0x80004005LL,
              (unsigned __int64)"Underlay conversation ended ungracefully",
              v10);
          }
          xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::~ShutdownLockScopeRelease(a1 + 64);
          v9 = *(std::_Ref_count_base **)(a1 + 24);
          if ( v9 )
          {
            std::_Ref_count_base::_Decref(v9);
          }
        }
        else
        {
          xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::ShutdownLockScopeRelease::~ShutdownLockScopeRelease(a1 + 64);
          v8 = *(std::_Ref_count_base **)(a1 + 24);
          if ( v8 )
          {
            std::_Ref_count_base::_Decref(v8);
          }
        }
        goto LABEL_31;
      case 7:
        v4 = *(std::_Ref_count_base **)(a1 + 48);
        if ( v4 )
        {
          std::_Ref_count_base::_Decref(v4);
        }
        v5 = *(std::_Ref_count_base **)(a1 + 24);
        if ( v5 )
        {
          std::_Ref_count_base::_Decref(v5);
        }
LABEL_31:
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 105));
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)a1, (const struct std::nothrow_t *)0x80);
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

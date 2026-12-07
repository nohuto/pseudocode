/*
 * XREFs of ??$call@P6A?AUDispatcherQueueController@Dispatching@UI@Microsoft@winrt@@AEBUIDispatcherQueueControllerStatics@2345@@Z@?$factory_cache_entry@UDispatcherQueueController@Dispatching@UI@Microsoft@winrt@@UIDispatcherQueueControllerStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUDispatcherQueueController@Dispatching@UI@Microsoft@2@AEBUIDispatcherQueueControllerStatics@4562@@Z@Z
 * Callers:
 *     ??$call_factory_cast@P6A?AUDispatcherQueueController@Dispatching@UI@Microsoft@winrt@@AEBUIDispatcherQueueControllerStatics@2345@@ZU12345@U62345@V_lambda_c249d9825049da1bbe9da1573b280fea_@@@impl@winrt@@YA?A_P$$QEAV_lambda_c249d9825049da1bbe9da1573b280fea_@@@Z
 * Callees:
 *     ??$get_activation_factory@UIDispatcherQueueControllerStatics@Dispatching@UI@Microsoft@winrt@@@winrt@@YA?AUIDispatcherQueueControllerStatics@Dispatching@UI@Microsoft@0@AEBUhstring@param@0@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Microsoft::UI::Dispatching::DispatcherQueueController,winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics>::call<winrt::Microsoft::UI::Dispatching::DispatcherQueueController (*)(winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics const &)>(
        __int64 a1,
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  __int64 (__fastcall *v5)(__int64, __int64 *, __int64 *); // rax
  __int64 v7; // [rsp+20h] [rbp-50h] BYREF
  __int64 v8; // [rsp+28h] [rbp-48h] BYREF
  _DWORD *v9; // [rsp+38h] [rbp-38h] BYREF
  _DWORD v10[4]; // [rsp+40h] [rbp-30h] BYREF
  const wchar_t *v11; // [rsp+50h] [rbp-20h]
  __int64 *v12; // [rsp+58h] [rbp-18h]
  __int64 (__fastcall ***v13)(__int64, __int64 *, __int64 *); // [rsp+60h] [rbp-10h] BYREF

  v8 = a2;
  v10[0] = 1;
  v10[1] = 50;
  v11 = L"Microsoft.UI.Dispatching.DispatcherQueueController";
  v9 = v10;
  winrt::get_activation_factory<winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics>(
    &v13,
    (__int64 *)&v9);
  if ( !v13 )
  {
    goto LABEL_9;
  }
  v7 = 0LL;
  v5 = **v13;
  if ( v5 == winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface )
  {
    winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface(
      (__int64)v13,
      &winrt::impl::guid_v<winrt::impl::IAgileObject>,
      &v7);
  }
  else
  {
    v5((__int64)v13, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v7);
  }
  v8 = v7;
  if ( v7 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v8);
    v12 = &qword_180948B28;
    _InterlockedIncrement64(&qword_180948B28);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Dispatching::DispatcherQueueController,winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics>,
            (signed __int64)v13,
            0LL) )
    {
      v13 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180948B30);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Dispatching::DispatcherQueueController,winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics>);
    _InterlockedDecrement64(&qword_180948B28);
  }
  else
  {
LABEL_9:
    (*a3)(a2, (__int64 *)&v13);
  }
  if ( v13 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v13);
  }
  return a2;
}

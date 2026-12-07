/*
 * XREFs of ??$call_factory_cast@P6A?AUDispatcherQueueController@Dispatching@UI@Microsoft@winrt@@AEBUIDispatcherQueueControllerStatics@2345@@ZU12345@U62345@V_lambda_c249d9825049da1bbe9da1573b280fea_@@@impl@winrt@@YA?A_P$$QEAV_lambda_c249d9825049da1bbe9da1573b280fea_@@@Z
 * Callers:
 *     ??$create_and_initialize@UWASDKInitializationWrapper@@$$V@impl@winrt@@YAPEAUWASDKInitializationWrapper@@XZ
 *     ?ThreadProc@WindowsXamlManagerThread@@SAKPEAX@Z
 * Callees:
 *     ??$call@P6A?AUDispatcherQueueController@Dispatching@UI@Microsoft@winrt@@AEBUIDispatcherQueueControllerStatics@2345@@Z@?$factory_cache_entry@UDispatcherQueueController@Dispatching@UI@Microsoft@winrt@@UIDispatcherQueueControllerStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUDispatcherQueueController@Dispatching@UI@Microsoft@2@AEBUIDispatcherQueueControllerStatics@4562@@Z@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

const struct winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics *(__fastcall **__fastcall winrt::impl::call_factory_cast<winrt::Microsoft::UI::Dispatching::DispatcherQueueController (*)(winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics const &),winrt::Microsoft::UI::Dispatching::DispatcherQueueController,winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics,_lambda_c249d9825049da1bbe9da1573b280fea_>(
        const struct winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics *(__fastcall **a1)(const struct winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics *a1, __int64 *a2)))(const struct winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics *a1, __int64 *a2)
{
  signed int v2; // eax
  signed int v4; // [rsp+28h] [rbp-40h] BYREF
  __int64 *v5; // [rsp+30h] [rbp-38h]
  unsigned int v6; // [rsp+38h] [rbp-30h] BYREF
  __int128 v7; // [rsp+40h] [rbp-28h]
  const struct winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics *(__fastcall *v8)(const struct winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics *, __int64 *); // [rsp+50h] [rbp-18h] BYREF

  v5 = &qword_180948B28;
  _InterlockedIncrement64(&qword_180948B28);
  if ( winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Dispatching::DispatcherQueueController,winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics> )
  {
    v8 = 0LL;
    v6 = 0;
    v7 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Dispatching::DispatcherQueueController,winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics>
                                                    + 56LL))(
           winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Dispatching::DispatcherQueueController,winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics>,
           &v8);
    winrt::check_hresult(&v4, v2, &v6);
    *a1 = v8;
    _InterlockedDecrement64(&qword_180948B28);
  }
  else
  {
    _InterlockedDecrement64(&qword_180948B28);
    v8 = _lambda_c249d9825049da1bbe9da1573b280fea_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Microsoft::UI::Dispatching::DispatcherQueueController,winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics>::call<winrt::Microsoft::UI::Dispatching::DispatcherQueueController (*)(winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics const &)>(
      0LL,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v8);
  }
  return a1;
}

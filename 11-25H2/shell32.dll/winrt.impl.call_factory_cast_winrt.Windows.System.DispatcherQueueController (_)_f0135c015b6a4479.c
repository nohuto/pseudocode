/*
 * XREFs of ??$call_factory_cast@P6A?AUDispatcherQueueController@System@Windows@winrt@@AEBUIDispatcherQueueControllerStatics@234@@ZU1234@U5234@V_lambda_e9bebc7f8c018e57c97e4fe07c36625e_@@@impl@winrt@@YA?A_P$$QEAV_lambda_e9bebc7f8c018e57c97e4fe07c36625e_@@@Z
 * Callers:
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1
 * Callees:
 *     ??$call@P6A?AUDispatcherQueueController@System@Windows@winrt@@AEBUIDispatcherQueueControllerStatics@234@@Z@?$factory_cache_entry@UDispatcherQueueController@System@Windows@winrt@@UIDispatcherQueueControllerStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUDispatcherQueueController@System@Windows@2@AEBUIDispatcherQueueControllerStatics@452@@Z@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 (__fastcall **__fastcall winrt::impl::call_factory_cast<winrt::Windows::System::DispatcherQueueController (*)(winrt::Windows::System::IDispatcherQueueControllerStatics const &),winrt::Windows::System::DispatcherQueueController,winrt::Windows::System::IDispatcherQueueControllerStatics,_lambda_e9bebc7f8c018e57c97e4fe07c36625e_>(
        __int64 (__fastcall **a1)(const struct winrt::Windows::System::IDispatcherQueueControllerStatics *)))(const struct winrt::Windows::System::IDispatcherQueueControllerStatics *)
{
  signed int v2; // eax
  signed int v4; // [rsp+28h] [rbp-40h] BYREF
  __int64 *v5; // [rsp+30h] [rbp-38h]
  unsigned int v6; // [rsp+38h] [rbp-30h] BYREF
  __int128 v7; // [rsp+40h] [rbp-28h]
  __int64 (__fastcall *v8)(const struct winrt::Windows::System::IDispatcherQueueControllerStatics *); // [rsp+50h] [rbp-18h] BYREF

  v5 = &qword_180762EA8;
  _InterlockedIncrement64(&qword_180762EA8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::System::DispatcherQueueController,winrt::Windows::System::IDispatcherQueueControllerStatics> )
  {
    v8 = 0LL;
    v6 = 0;
    v7 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall **)(const struct winrt::Windows::System::IDispatcherQueueControllerStatics *)))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::System::DispatcherQueueController,winrt::Windows::System::IDispatcherQueueControllerStatics> + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::System::DispatcherQueueController,winrt::Windows::System::IDispatcherQueueControllerStatics>,
           &v8);
    winrt::check_hresult(&v4, v2, &v6);
    *a1 = v8;
    _InterlockedDecrement64(&qword_180762EA8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180762EA8);
    v8 = (__int64 (__fastcall *)(const struct winrt::Windows::System::IDispatcherQueueControllerStatics *))_lambda_e9bebc7f8c018e57c97e4fe07c36625e_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::System::DispatcherQueueController,winrt::Windows::System::IDispatcherQueueControllerStatics>::call<winrt::Windows::System::DispatcherQueueController (*)(winrt::Windows::System::IDispatcherQueueControllerStatics const &)>(
      0LL,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v8);
  }
  return a1;
}

/*
 * XREFs of ??$call_factory_cast@P6A?AUDispatcherQueueController@System@Windows@winrt@@AEBUIDispatcherQueueControllerStatics@234@@ZU1234@U5234@V_lambda_e9bebc7f8c018e57c97e4fe07c36625e_@@@impl@winrt@@YA?A_P$$QEAV_lambda_e9bebc7f8c018e57c97e4fe07c36625e_@@@Z @ 0x18046FF8C
 * Callers:
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1 @ 0x1804750C0 (DragTrayShellHostHandler--InvokeDragTrayViaConversation$_ResumeCoro$1.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180201B98 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$call@P6A?AUDispatcherQueueController@System@Windows@winrt@@AEBUIDispatcherQueueControllerStatics@234@@Z@?$factory_cache_entry@UDispatcherQueueController@System@Windows@winrt@@UIDispatcherQueueControllerStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUDispatcherQueueController@System@Windows@2@AEBUIDispatcherQueueControllerStatics@452@@Z@Z @ 0x18046FCEC (--$call@P6A-AUDispatcherQueueController@System@Windows@winrt@@AEBUIDispatcherQueueControllerStat.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

const struct winrt::Windows::System::IDispatcherQueueControllerStatics *(__fastcall **__fastcall winrt::impl::call_factory_cast<winrt::Windows::System::DispatcherQueueController (*)(winrt::Windows::System::IDispatcherQueueControllerStatics const &),winrt::Windows::System::DispatcherQueueController,winrt::Windows::System::IDispatcherQueueControllerStatics,_lambda_e9bebc7f8c018e57c97e4fe07c36625e_>(
        const struct winrt::Windows::System::IDispatcherQueueControllerStatics *(__fastcall **a1)(const struct winrt::Windows::System::IDispatcherQueueControllerStatics *a1, __int64 *a2)))(const struct winrt::Windows::System::IDispatcherQueueControllerStatics *a1, __int64 *a2)
{
  int v2; // eax
  int v4; // [rsp+28h] [rbp-40h] BYREF
  __int64 *v5; // [rsp+30h] [rbp-38h]
  int v6; // [rsp+38h] [rbp-30h] BYREF
  __int128 v7; // [rsp+40h] [rbp-28h]
  const struct winrt::Windows::System::IDispatcherQueueControllerStatics *(__fastcall *v8)(const struct winrt::Windows::System::IDispatcherQueueControllerStatics *, __int64 *); // [rsp+50h] [rbp-18h] BYREF

  v5 = &qword_180747A88;
  _InterlockedIncrement64(&qword_180747A88);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::System::DispatcherQueueController,winrt::Windows::System::IDispatcherQueueControllerStatics> )
  {
    v8 = 0LL;
    v6 = 0;
    v7 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::System::DispatcherQueueController,winrt::Windows::System::IDispatcherQueueControllerStatics>
                                                    + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::System::DispatcherQueueController,winrt::Windows::System::IDispatcherQueueControllerStatics>,
           &v8);
    winrt::check_hresult(&v4, v2, (__int64)&v6);
    *a1 = v8;
    _InterlockedDecrement64(&qword_180747A88);
  }
  else
  {
    _InterlockedDecrement64(&qword_180747A88);
    v8 = _lambda_e9bebc7f8c018e57c97e4fe07c36625e_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::System::DispatcherQueueController,winrt::Windows::System::IDispatcherQueueControllerStatics>::call<winrt::Windows::System::DispatcherQueueController (*)(winrt::Windows::System::IDispatcherQueueControllerStatics const &)>(
      0LL,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v8);
  }
  return a1;
}

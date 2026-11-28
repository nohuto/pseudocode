/*
 * XREFs of ??$call@P6A?AUDispatcherQueueController@System@Windows@winrt@@AEBUIDispatcherQueueControllerStatics@234@@Z@?$factory_cache_entry@UDispatcherQueueController@System@Windows@winrt@@UIDispatcherQueueControllerStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUDispatcherQueueController@System@Windows@2@AEBUIDispatcherQueueControllerStatics@452@@Z@Z @ 0x18047BD2C
 * Callers:
 *     ??$call_factory_cast@P6A?AUDispatcherQueueController@System@Windows@winrt@@AEBUIDispatcherQueueControllerStatics@234@@ZU1234@U5234@V_lambda_e9bebc7f8c018e57c97e4fe07c36625e_@@@impl@winrt@@YA?A_P$$QEAV_lambda_e9bebc7f8c018e57c97e4fe07c36625e_@@@Z @ 0x18047BFCC (--$call_factory_cast@P6A-AUDispatcherQueueController@System@Windows@winrt@@AEBUIDispatcherQueueC.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18015B7D0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180235984 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x180292714 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::System::DispatcherQueueController,winrt::Windows::System::IDispatcherQueueControllerStatics>::call<winrt::Windows::System::DispatcherQueueController (*)(winrt::Windows::System::IDispatcherQueueControllerStatics const &)>(
        __int64 a1,
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  int v6; // [rsp+20h] [rbp-39h] BYREF
  __int64 v7; // [rsp+28h] [rbp-31h] BYREF
  int v8; // [rsp+34h] [rbp-25h] BYREF
  _QWORD v9[3]; // [rsp+38h] [rbp-21h] BYREF
  int v10; // [rsp+50h] [rbp-9h] BYREF
  __int128 v11; // [rsp+58h] [rbp-1h]
  __int64 v12[4]; // [rsp+68h] [rbp+Fh] BYREF
  void (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // [rsp+88h] [rbp+2Fh] BYREF
  void (__fastcall ***v14)(_QWORD, __int64 *, __int64 *); // [rsp+90h] [rbp+37h] BYREF
  __int64 v15; // [rsp+98h] [rbp+3Fh] BYREF

  v7 = a2;
  v9[0] = L"Windows.System.DispatcherQueueController";
  v9[1] = 40LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v12, (__int64)v9);
  v14 = 0LL;
  v10 = 0;
  v11 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v6,
    v12,
    (__int64)&winrt::impl::guid_v<winrt::Windows::System::IDispatcherQueueControllerStatics>,
    (__int64)&v14);
  winrt::check_hresult(&v8, v6, (__int64)&v10);
  v13 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v14;
  if ( v14 && (v15 = 0LL, (**v14)(v14, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v15), (v7 = v15) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v7);
    v9[2] = &qword_180762EA8;
    _InterlockedIncrement64(&qword_180762EA8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::System::DispatcherQueueController,winrt::Windows::System::IDispatcherQueueControllerStatics>,
            (signed __int64)v13,
            0LL) )
    {
      v13 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180762EB0);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::System::DispatcherQueueController,winrt::Windows::System::IDispatcherQueueControllerStatics>);
    _InterlockedDecrement64(&qword_180762EA8);
  }
  else
  {
    (*a3)(a2, (__int64 *)&v13);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v13);
  return a2;
}

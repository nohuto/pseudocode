/*
 * XREFs of ??$call@P6A?AU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@AEBUIIrisServiceStatics@Iris@Services@WindowsUdk@4@@Z@?$factory_cache_entry@UIrisService@Iris@Services@WindowsUdk@winrt@@UIIrisServiceStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@2@AEBUIIrisServiceStatics@Iris@Services@WindowsUdk@2@@Z@Z @ 0x180201D90
 * Callers:
 *     ?GetDefaultAsync@IrisService@Iris@Services@WindowsUdk@winrt@@SA@XZ @ 0x1802058D0 (-GetDefaultAsync@IrisService@Iris@Services@WindowsUdk@winrt@@SA@XZ.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4464 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F44A4 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1800F9660 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x18011B0D3 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x180201F04 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18020B8F0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::Services::Iris::IrisService,winrt::WindowsUdk::Services::Iris::IIrisServiceStatics>::call<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService> (*)(winrt::WindowsUdk::Services::Iris::IIrisServiceStatics const &)>(
        __int64 a1,
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  void (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // [rsp+28h] [rbp-29h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp-21h] BYREF
  __int64 v8; // [rsp+38h] [rbp-19h] BYREF
  __int64 v9; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v10[3]; // [rsp+50h] [rbp-1h] BYREF
  int v11; // [rsp+68h] [rbp+17h] BYREF
  __int128 v12; // [rsp+70h] [rbp+1Fh]
  _BYTE v13[40]; // [rsp+80h] [rbp+2Fh] BYREF
  __int64 v14; // [rsp+B8h] [rbp+67h] BYREF
  char v15; // [rsp+D0h] [rbp+7Fh] BYREF

  v14 = a1;
  v10[0] = L"WindowsUdk.Services.Iris.IrisService";
  v10[1] = 36LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v13, (__int64)v10);
  v7 = 0LL;
  v11 = 0;
  v12 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v14,
    v13,
    &winrt::impl::guid_v<winrt::WindowsUdk::Services::Iris::IIrisServiceStatics>,
    &v7);
  winrt::check_hresult(&v15, (unsigned int)v14, &v11);
  v6 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v7;
  if ( v7 && (v8 = 0LL, (**v7)(v7, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v8), (v9 = v8) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v9);
    v10[2] = &qword_1804D2668;
    _InterlockedIncrement64(&qword_1804D2668);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Services::Iris::IrisService,winrt::WindowsUdk::Services::Iris::IIrisServiceStatics>,
            (signed __int64)v6,
            0LL) )
    {
      v6 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &ListEntry);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Services::Iris::IrisService,winrt::WindowsUdk::Services::Iris::IIrisServiceStatics>);
    _InterlockedDecrement64(&qword_1804D2668);
  }
  else
  {
    (*a3)(a2, (__int64 *)&v6);
  }
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v6);
  return a2;
}

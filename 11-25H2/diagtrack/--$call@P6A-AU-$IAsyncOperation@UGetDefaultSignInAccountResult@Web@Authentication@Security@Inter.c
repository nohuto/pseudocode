/*
 * XREFs of ??$call@P6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@34@@Z@?$factory_cache_entry@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@UITokenBrokerInternalStatics@234567@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@2@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@52@@Z@Z @ 0x180261F50
 * Callers:
 *     ?GetDefaultSignInAccountAsync@TokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@SA@XZ @ 0x180146AF4 (-GetDefaultSignInAccountAsync@TokenBrokerInternal@Web@Authentication@Security@Internal@Windows@w.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18001B8D0 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x18001BB04 (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012A3F4 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1801C656C (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@winrt@@YA?AUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x180262068 (--$get_activation_factory@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Wind.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::call<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult> (*)(winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics const &)>(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 *),
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  __int64 v6[2]; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v7[2]; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v8[40]; // [rsp+48h] [rbp-28h] BYREF
  void (__fastcall ***v9)(_QWORD, __int64 *, __int64 *); // [rsp+80h] [rbp+10h] BYREF
  __int64 v10; // [rsp+98h] [rbp+28h] BYREF

  v9 = a1;
  v7[0] = L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal";
  v7[1] = 64LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v8, (__int64)v7);
  winrt::get_activation_factory<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>(
    &v9,
    v8);
  if ( v9 && (v10 = 0LL, (**v9)(v9, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v10), (v6[0] = v10) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v6);
    v6[1] = (__int64)&qword_180471D98;
    _InterlockedIncrement64(&qword_180471D98);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>,
            (signed __int64)v9,
            0LL) )
    {
      v9 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180471DA0);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>);
    _InterlockedDecrement64(&qword_180471D98);
  }
  else
  {
    (*a3)(a2, (__int64 *)&v9);
  }
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v9);
  return a2;
}

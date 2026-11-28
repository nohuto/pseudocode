/*
 * XREFs of ??$call@P6A?AUhstring@winrt@@AEBUIKnownUserPropertiesStatics@System@Windows@2@@Z@?$factory_cache_entry@UKnownUserProperties@System@Windows@winrt@@UIKnownUserPropertiesStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUhstring@2@AEBUIKnownUserPropertiesStatics@System@Windows@2@@Z@Z @ 0x1801FAB50
 * Callers:
 *     ?GuestHost@KnownUserProperties@System@Windows@winrt@@SA@XZ @ 0x1801FCF50 (-GuestHost@KnownUserProperties@System@Windows@winrt@@SA@XZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18001B8D0 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x18001BB04 (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012B034 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1801C66CC (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UIKnownUserPropertiesStatics@System@Windows@winrt@@@winrt@@YA?AUIKnownUserPropertiesStatics@System@Windows@0@AEBUhstring@param@0@@Z @ 0x1801FAD8C (--$get_activation_factory@UIKnownUserPropertiesStatics@System@Windows@winrt@@@winrt@@YA-AUIKnown.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>::call<winrt::hstring (*)(winrt::Windows::System::IKnownUserPropertiesStatics const &)>(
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
  v7[0] = L"Windows.System.KnownUserProperties";
  v7[1] = 34LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v8, (__int64)v7);
  winrt::get_activation_factory<winrt::Windows::System::IKnownUserPropertiesStatics>(&v9, v8);
  if ( v9 && (v10 = 0LL, (**v9)(v9, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v10), (v6[0] = v10) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v6);
    v6[1] = (__int64)&qword_180473E48;
    _InterlockedIncrement64(&qword_180473E48);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>,
            (signed __int64)v9,
            0LL) )
    {
      v9 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180473E50);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>);
    _InterlockedDecrement64(&qword_180473E48);
  }
  else
  {
    (*a3)(a2, (__int64 *)&v9);
  }
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v9);
  return a2;
}

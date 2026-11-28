/*
 * XREFs of ??$call@P6A?AUhstring@winrt@@AEBUIKnownUserPropertiesStatics@System@Windows@2@@Z@?$factory_cache_entry@UKnownUserProperties@System@Windows@winrt@@UIKnownUserPropertiesStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUhstring@2@AEBUIKnownUserPropertiesStatics@System@Windows@2@@Z@Z @ 0x18024F4DC
 * Callers:
 *     ?GuestHost@KnownUserProperties@System@Windows@winrt@@SA@XZ @ 0x180250B40 (-GuestHost@KnownUserProperties@System@Windows@winrt@@SA@XZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800CE908 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CEF9C (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801731E0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180229578 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UIKnownUserPropertiesStatics@System@Windows@winrt@@@winrt@@YA?AUIKnownUserPropertiesStatics@System@Windows@0@AEBUhstring@param@0@@Z @ 0x18024F6A4 (--$get_activation_factory@UIKnownUserPropertiesStatics@System@Windows@winrt@@@winrt@@YA-AUIKnown.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>::call<winrt::hstring (*)(winrt::Windows::System::IKnownUserPropertiesStatics const &)>(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 **),
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  __int64 *v5; // rax
  char v6; // di
  _QWORD v8[2]; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v9[40]; // [rsp+38h] [rbp-28h] BYREF
  void (__fastcall ***v10)(_QWORD, __int64 *, __int64 **); // [rsp+80h] [rbp+20h] BYREF
  __int64 *v11; // [rsp+98h] [rbp+38h] BYREF

  v10 = a1;
  v8[0] = L"Windows.System.KnownUserProperties";
  v8[1] = 34LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, (__int64)v8);
  winrt::get_activation_factory<winrt::Windows::System::IKnownUserPropertiesStatics>(&v10, v9);
  v11 = 0LL;
  if ( !v10 )
  {
    v5 = 0LL;
LABEL_3:
    v6 = 0;
    goto LABEL_4;
  }
  (**v10)(v10, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v11);
  v5 = v11;
  if ( !v11 )
    goto LABEL_3;
  v6 = 1;
LABEL_4:
  if ( v5 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v11);
  if ( v6 )
  {
    v11 = &qword_180486B68;
    _InterlockedIncrement64(&qword_180486B68);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>,
            (signed __int64)v10,
            0LL) )
    {
      v10 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180486B70);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>);
    _InterlockedDecrement64(&qword_180486B68);
  }
  else
  {
    (*a3)(a2, (__int64 *)&v10);
  }
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v10);
  return a2;
}

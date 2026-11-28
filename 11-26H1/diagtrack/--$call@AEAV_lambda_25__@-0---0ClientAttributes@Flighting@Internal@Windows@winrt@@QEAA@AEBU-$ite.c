/*
 * XREFs of ??$call@AEAV_lambda_25__@?0???0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBU?$iterable@Uhstring@winrt@@@param@6@@Z@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_25__@?0???0ClientAttributes@Flighting@Internal@Windows@2@QEAA@AEBU?$iterable@Uhstring@winrt@@@param@2@@Z@@Z @ 0x1802D5A38
 * Callers:
 *     ??0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBU?$iterable@Uhstring@winrt@@@param@4@@Z @ 0x1802D5E6C (--0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBU-$iterable@Uhstring@winrt@@@param.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800CE908 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CEF9C (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801731E0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??$get_activation_factory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@winrt@@YA?AUICommonTargetingAttributesFactory@Flighting@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x1801B4DE0 (--$get_activation_factory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180229578 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??R_lambda_25__@?0???0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBU?$iterable@Uhstring@winrt@@@param@5@@Z@QEBA@AEBUICommonTargetingAttributesFactory@2345@@Z @ 0x1802D610C (--R_lambda_25__@-0---0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBU-$iterable@Uhs.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ___call_AEAV_lambda_25____0___0ClientAttributes_Flighting_Internal_Windows_winrt__QEAA_AEBU__iterable_Uhstring_winrt___param_6__Z____factory_cache_entry_UClientAttributes_Flighting_Internal_Windows_winrt__UICommonTargetingAttributesFactory_2345__impl_winrt__QEAA_A_PAEAV_lambda_25____0___0ClientAttributes_Flighting_Internal_Windows_2_QEAA_AEBU__iterable_Uhstring_winrt___param_2__Z__Z(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 **),
        __int64 a2,
        __int64 a3)
{
  signed __int64 v5; // rbx
  __int64 *v6; // rax
  char v7; // si
  _QWORD v9[2]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v10[5]; // [rsp+38h] [rbp-28h] BYREF
  void (__fastcall ***v11)(_QWORD, __int64 *, __int64 **); // [rsp+80h] [rbp+20h] BYREF
  __int64 *v12; // [rsp+98h] [rbp+38h] BYREF

  v11 = a1;
  v9[0] = L"Windows.Internal.Flighting.ClientAttributes";
  v9[1] = 43LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, (__int64)v9);
  winrt::get_activation_factory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>(&v11, v10);
  v5 = (signed __int64)v11;
  v12 = 0LL;
  if ( !v11 )
  {
    v6 = 0LL;
LABEL_3:
    v7 = 0;
    goto LABEL_4;
  }
  (**v11)(v11, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v12);
  v6 = v12;
  if ( !v12 )
    goto LABEL_3;
  v7 = 1;
LABEL_4:
  if ( v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v12);
  if ( v7 )
  {
    v12 = &qword_180486AA8;
    _InterlockedIncrement64(&qword_180486AA8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>,
            v5,
            0LL) )
    {
      v11 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &ListEntry);
    }
    `winrt::Windows::Internal::Flighting::ClientAttributes::ClientAttributes'::`1'::_lambda_25__::operator()(
      a3,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>);
    _InterlockedDecrement64(&qword_180486AA8);
  }
  else
  {
    `winrt::Windows::Internal::Flighting::ClientAttributes::ClientAttributes'::`1'::_lambda_25__::operator()(
      a3,
      a2,
      &v11);
  }
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v11);
  return a2;
}

/*
 * XREFs of ??$call@AEAV_lambda_1_@?1??GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@4567@AEBUhstring@param@7@@Z@@?$factory_cache_entry@UPackage@StateRepository@Internal@Windows@winrt@@UIPackageStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@2@SA@AEBUUser@6782@AEBUhstring@param@2@@Z@@Z @ 0x1802FD808
 * Callers:
 *     ?GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@AEBUhstring@param@5@@Z @ 0x180306828 (-GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@AE.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18001B8D0 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x18001BB04 (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012A3F4 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1801C656C (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UIPackageStatics@StateRepository@Internal@Windows@winrt@@@winrt@@YA?AUIPackageStatics@StateRepository@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x1802FE000 (--$get_activation_factory@UIPackageStatics@StateRepository@Internal@Windows@winrt@@@winrt@@YA-AU.c)
 *     ??R_lambda_1_@?1??GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@3456@AEBUhstring@param@6@@Z@QEBA@AEBUIPackageStatics@3456@@Z @ 0x180300894 (--R_lambda_1_@-1--GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@winrt@@SA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ___call_AEAV_lambda_1___1__GetByUserAndPackageFullName_Package_StateRepository_Internal_Windows_winrt__SA_AEBUUser_4567_AEBUhstring_param_7__Z____factory_cache_entry_UPackage_StateRepository_Internal_Windows_winrt__UIPackageStatics_2345__impl_winrt__QEAA_A_PAEAV_lambda_1___1__GetByUserAndPackageFullName_Package_StateRepository_Internal_Windows_2_SA_AEBUUser_6782_AEBUhstring_param_2__Z__Z(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 *),
        __int64 a2,
        __int64 a3)
{
  __int64 v6[2]; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v7[2]; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v8[40]; // [rsp+48h] [rbp-28h] BYREF
  void (__fastcall ***v9)(_QWORD, __int64 *, __int64 *); // [rsp+80h] [rbp+10h] BYREF
  __int64 v10; // [rsp+98h] [rbp+28h] BYREF

  v9 = a1;
  v7[0] = L"Windows.Internal.StateRepository.Package";
  v7[1] = 40LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v8, (__int64)v7);
  winrt::get_activation_factory<winrt::Windows::Internal::StateRepository::IPackageStatics>(&v9, v8);
  if ( v9 && (v10 = 0LL, (**v9)(v9, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v10), (v6[0] = v10) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v6);
    v6[1] = (__int64)&qword_180471F18;
    _InterlockedIncrement64(&qword_180471F18);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Package,winrt::Windows::Internal::StateRepository::IPackageStatics>,
            (signed __int64)v9,
            0LL) )
    {
      v9 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180471F20);
    }
    `winrt::Windows::Internal::StateRepository::Package::GetByUserAndPackageFullName'::`2'::_lambda_1_::operator()(
      a3,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Package,winrt::Windows::Internal::StateRepository::IPackageStatics>);
    _InterlockedDecrement64(&qword_180471F18);
  }
  else
  {
    `winrt::Windows::Internal::StateRepository::Package::GetByUserAndPackageFullName'::`2'::_lambda_1_::operator()(
      a3,
      a2,
      &v9);
  }
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v9);
  return a2;
}

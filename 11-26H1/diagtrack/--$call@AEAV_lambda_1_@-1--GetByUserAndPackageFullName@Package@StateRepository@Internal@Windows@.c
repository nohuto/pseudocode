/*
 * XREFs of ??$call@AEAV_lambda_1_@?1??GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@4567@AEBUhstring@param@7@@Z@@?$factory_cache_entry@UPackage@StateRepository@Internal@Windows@winrt@@UIPackageStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@2@SA@AEBUUser@6782@AEBUhstring@param@2@@Z@@Z @ 0x1801E1440
 * Callers:
 *     ?GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@AEBUhstring@param@5@@Z @ 0x180325054 (-GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@AE.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800CE908 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CEF9C (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??$get_activation_factory@UIPackageStatics@StateRepository@Internal@Windows@winrt@@@winrt@@YA?AUIPackageStatics@StateRepository@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x1801E158C (--$get_activation_factory@UIPackageStatics@StateRepository@Internal@Windows@winrt@@@winrt@@YA-AU.c)
 *     ??R_lambda_1_@?1??GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@3456@AEBUhstring@param@6@@Z@QEBA@AEBUIPackageStatics@3456@@Z @ 0x1801E15F0 (--R_lambda_1_@-1--GetByUserAndPackageFullName@Package@StateRepository@Internal@Windows@winrt@@SA.c)
 *     ?GetByUserAndPackageFullName@?$consume_Windows_Internal_StateRepository_IPackageStatics@UIPackageStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUUser@StateRepository@Internal@Windows@3@AEBUhstring@param@3@@Z @ 0x1801E161C (-GetByUserAndPackageFullName@-$consume_Windows_Internal_StateRepository_IPackageStatics@UIPackag.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180229578 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ___call_AEAV_lambda_1___1__GetByUserAndPackageFullName_Package_StateRepository_Internal_Windows_winrt__SA_AEBUUser_4567_AEBUhstring_param_7__Z____factory_cache_entry_UPackage_StateRepository_Internal_Windows_winrt__UIPackageStatics_2345__impl_winrt__QEAA_A_PAEAV_lambda_1___1__GetByUserAndPackageFullName_Package_StateRepository_Internal_Windows_2_SA_AEBUUser_6782_AEBUhstring_param_2__Z__Z(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 **),
        __int64 a2,
        _QWORD *a3)
{
  signed __int64 v5; // rbx
  __int64 *v6; // rax
  char v7; // si
  _DWORD *v9; // [rsp+28h] [rbp-28h] BYREF
  _DWORD v10[4]; // [rsp+30h] [rbp-20h] BYREF
  const wchar_t *v11; // [rsp+40h] [rbp-10h]
  void (__fastcall ***v12)(_QWORD, __int64 *, __int64 **); // [rsp+70h] [rbp+20h] BYREF
  __int64 *v13; // [rsp+88h] [rbp+38h] BYREF

  v12 = a1;
  v10[0] = 1;
  v10[1] = 40;
  v11 = L"Windows.Internal.StateRepository.Package";
  v9 = v10;
  winrt::get_activation_factory<winrt::Windows::Internal::StateRepository::IPackageStatics>(&v12, &v9);
  v5 = (signed __int64)v12;
  v13 = 0LL;
  if ( !v12 )
  {
    v6 = 0LL;
LABEL_3:
    v7 = 0;
    goto LABEL_4;
  }
  (**v12)(v12, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v13);
  v6 = v13;
  if ( !v13 )
    goto LABEL_3;
  v7 = 1;
LABEL_4:
  if ( v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v13);
  if ( v7 )
  {
    v13 = &qword_180486C48;
    _InterlockedIncrement64(&qword_180486C48);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Package,winrt::Windows::Internal::StateRepository::IPackageStatics>,
            v5,
            0LL) )
    {
      v12 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180486C50);
    }
    `winrt::Windows::Internal::StateRepository::Package::GetByUserAndPackageFullName'::`2'::_lambda_1_::operator()(
      a3,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Package,winrt::Windows::Internal::StateRepository::IPackageStatics>);
    _InterlockedDecrement64(&qword_180486C48);
    winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v12);
  }
  else
  {
    winrt::impl::consume_Windows_Internal_StateRepository_IPackageStatics<winrt::Windows::Internal::StateRepository::IPackageStatics>::GetByUserAndPackageFullName(
      &v12,
      a2,
      *a3,
      a3[1]);
    if ( v5 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v12);
  }
  return a2;
}

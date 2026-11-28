/*
 * XREFs of ??$call@AEAV_lambda_1_@?1??ForceEvaluatePolicyState@RegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@SA@AEBUguid@8@@Z@@?$factory_cache_entry@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??ForceEvaluatePolicyState@RegionPolicyEvaluator@Profile@System@Internal@Windows@2@SA@AEBUguid@2@@Z@@Z @ 0x1801E9C18
 * Callers:
 *     ??$call_factory@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@V_lambda_1_@?1??ForceEvaluatePolicyState@123456@SA@AEBUguid@6@@Z@@impl@winrt@@YA?A_P$$QEAV_lambda_1_@?1??ForceEvaluatePolicyState@RegionPolicyEvaluator@Profile@System@Internal@Windows@1@SA@AEBUguid@1@@Z@@Z @ 0x1801E9DC4 (--$call_factory@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEval.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18001B8D0 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x18001BB04 (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012B034 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x180150F3C (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1801C66CC (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801DBE4C (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ___call_AEAV_lambda_1___1__ForceEvaluatePolicyState_RegionPolicyEvaluator_Profile_System_Internal_Windows_winrt__SA_AEBUguid_8__Z____factory_cache_entry_URegionPolicyEvaluator_Profile_System_Internal_Windows_winrt__UIRegionPolicyEvaluatorStatics_23456__impl_winrt__QEAA_A_PAEAV_lambda_1___1__ForceEvaluatePolicyState_RegionPolicyEvaluator_Profile_System_Internal_Windows_2_SA_AEBUguid_2__Z__Z(
        __int64 a1,
        __int128 **a2)
{
  __int64 *v3; // rbx
  __int128 *v4; // rcx
  __int64 v5; // rax
  signed int v6; // eax
  __int128 *v7; // rdx
  __int64 v8; // rax
  signed int v9; // eax
  unsigned int v10; // ebx
  __int128 v12; // [rsp+20h] [rbp-29h] BYREF
  __int64 v13; // [rsp+30h] [rbp-19h] BYREF
  __int64 v14; // [rsp+38h] [rbp-11h] BYREF
  __int64 *v15; // [rsp+40h] [rbp-9h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-1h] BYREF
  __int128 v17; // [rsp+50h] [rbp+7h]
  __int64 *v18; // [rsp+60h] [rbp+17h]
  _QWORD v19[7]; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v20; // [rsp+B0h] [rbp+67h] BYREF
  signed int v21; // [rsp+C0h] [rbp+77h] BYREF
  __int64 *v22; // [rsp+C8h] [rbp+7Fh] BYREF

  v20 = a1;
  *(_QWORD *)&v12 = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
  *((_QWORD *)&v12 + 1) = 53LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v19, (__int64)&v12);
  v22 = 0LL;
  v16 = 0;
  v17 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v20,
    v19,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
    (__int64)&v22);
  winrt::check_hresult(&v21, v20, &v16);
  v3 = v22;
  v15 = v22;
  if ( v22
    && (v13 = 0LL,
        (*(void (__fastcall **)(__int64 *, __int64 *, __int64 *))*v22)(
          v22,
          &winrt::impl::guid_v<winrt::impl::IAgileObject>,
          &v13),
        (v14 = v13) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v14);
    v18 = &qword_180473F68;
    _InterlockedIncrement64(&qword_180473F68);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
            (signed __int64)v22,
            0LL) )
    {
      v15 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180473F70);
    }
    v4 = *a2;
    LODWORD(v20) = 0;
    v16 = 0;
    v17 = 0LL;
    v5 = *(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>;
    v12 = *v4;
    v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(v5 + 56))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
           &v12,
           &v20);
    winrt::check_hresult((signed int *)&v22, v6, &v16);
    _InterlockedDecrement64(&qword_180473F68);
  }
  else
  {
    v7 = *a2;
    LODWORD(v20) = 0;
    v16 = 0;
    v17 = 0LL;
    v8 = *v3;
    v12 = *v7;
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64 *))(v8 + 56))(v3, &v12, &v20);
    winrt::check_hresult(&v21, v9, &v16);
  }
  v10 = v20;
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v15);
  return v10;
}

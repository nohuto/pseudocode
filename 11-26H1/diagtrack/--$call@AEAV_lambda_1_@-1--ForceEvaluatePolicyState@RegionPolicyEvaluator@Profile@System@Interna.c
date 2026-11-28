/*
 * XREFs of ??$call@AEAV_lambda_1_@?1??ForceEvaluatePolicyState@RegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@SA@AEBUguid@8@@Z@@?$factory_cache_entry@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??ForceEvaluatePolicyState@RegionPolicyEvaluator@Profile@System@Internal@Windows@2@SA@AEBUguid@2@@Z@@Z @ 0x180240A18
 * Callers:
 *     ?ForceEvaluatePolicyState@RegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@SA@AEBUguid@6@@Z @ 0x180245514 (-ForceEvaluatePolicyState@RegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@SA@AEBUgu.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800CE908 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CEF9C (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801731E0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180229578 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@winrt@@YA?AUIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x180240B68 (--$get_activation_factory@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@.c)
 *     ?ForceEvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z @ 0x1802454B4 (-ForceEvaluatePolicyState@-$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatic.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ___call_AEAV_lambda_1___1__ForceEvaluatePolicyState_RegionPolicyEvaluator_Profile_System_Internal_Windows_winrt__SA_AEBUguid_8__Z____factory_cache_entry_URegionPolicyEvaluator_Profile_System_Internal_Windows_winrt__UIRegionPolicyEvaluatorStatics_23456__impl_winrt__QEAA_A_PAEAV_lambda_1___1__ForceEvaluatePolicyState_RegionPolicyEvaluator_Profile_System_Internal_Windows_2_SA_AEBUguid_2__Z__Z(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 **),
        _QWORD *a2)
{
  signed __int64 v3; // rbx
  __int64 *v4; // rax
  char v5; // di
  unsigned int v6; // eax
  unsigned int v7; // ebx
  _QWORD v9[2]; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v10[32]; // [rsp+30h] [rbp-20h] BYREF
  void (__fastcall ***v11)(_QWORD, __int64 *, __int64 **); // [rsp+70h] [rbp+20h] BYREF
  __int64 *v12; // [rsp+80h] [rbp+30h] BYREF

  v11 = a1;
  v9[0] = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
  v9[1] = 53LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, (__int64)v9);
  winrt::get_activation_factory<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>(&v11, v10);
  v3 = (signed __int64)v11;
  v12 = 0LL;
  if ( !v11 )
  {
    v4 = 0LL;
LABEL_3:
    v5 = 0;
    goto LABEL_4;
  }
  (**v11)(v11, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v12);
  v4 = v12;
  if ( !v12 )
    goto LABEL_3;
  v5 = 1;
LABEL_4:
  if ( v4 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v12);
  if ( v5 )
  {
    v12 = &qword_180486C88;
    _InterlockedIncrement64(&qword_180486C88);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
            v3,
            0LL) )
    {
      v11 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180486C90);
    }
    v6 = winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
           &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
           *a2);
    _InterlockedDecrement64(&qword_180486C88);
  }
  else
  {
    v6 = winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
           &v11,
           *a2);
  }
  v7 = v6;
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v11);
  return v7;
}

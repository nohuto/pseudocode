/*
 * XREFs of ??$call_factory@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@V_lambda_1_@?1??ForceEvaluatePolicyState@123456@SA@AEBUguid@6@@Z@@impl@winrt@@YA?A_P$$QEAV_lambda_1_@?1??ForceEvaluatePolicyState@RegionPolicyEvaluator@Profile@System@Internal@Windows@1@SA@AEBUguid@1@@Z@@Z @ 0x1801E9DC4
 * Callers:
 *     ?CaptureRegionPolicies@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801ED75C (-CaptureRegionPolicies@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801DBE4C (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ___call_factory_URegionPolicyEvaluator_Profile_System_Internal_Windows_winrt__UIRegionPolicyEvaluatorStatics_23456_V_lambda_1___1__ForceEvaluatePolicyState_123456_SA_AEBUguid_6__Z__impl_winrt__YA_A_P__QEAV_lambda_1___1__ForceEvaluatePolicyState_RegionPolicyEvaluator_Profile_System_Internal_Windows_1_SA_AEBUguid_1__Z__Z(
        __int128 **a1)
{
  __int128 *v1; // rdx
  __int64 v2; // rax
  signed int v3; // eax
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v6; // [rsp+40h] [rbp-28h] BYREF
  __int128 v7; // [rsp+48h] [rbp-20h]
  unsigned int v8; // [rsp+78h] [rbp+10h] BYREF
  signed int v9; // [rsp+88h] [rbp+20h] BYREF

  _InterlockedIncrement64(&qword_180473F68);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics> )
  {
    v1 = *a1;
    v8 = 0;
    v6 = 0;
    v7 = 0LL;
    v2 = *(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>;
    v5 = *v1;
    v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, unsigned int *))(v2 + 56))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
           &v5,
           &v8);
    winrt::check_hresult(&v9, v3, &v6);
    _InterlockedDecrement64(&qword_180473F68);
    return v8;
  }
  else
  {
    _InterlockedDecrement64(&qword_180473F68);
    return ___call_AEAV_lambda_1___1__ForceEvaluatePolicyState_RegionPolicyEvaluator_Profile_System_Internal_Windows_winrt__SA_AEBUguid_8__Z____factory_cache_entry_URegionPolicyEvaluator_Profile_System_Internal_Windows_winrt__UIRegionPolicyEvaluatorStatics_23456__impl_winrt__QEAA_A_PAEAV_lambda_1___1__ForceEvaluatePolicyState_RegionPolicyEvaluator_Profile_System_Internal_Windows_2_SA_AEBUguid_2__Z__Z(
             0LL,
             a1);
  }
}

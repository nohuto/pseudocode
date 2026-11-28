/*
 * XREFs of ?ForceEvaluatePolicyState@RegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@SA@AEBUguid@6@@Z @ 0x180245514
 * Callers:
 *     ?CaptureRegionPolicies@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180243090 (-CaptureRegionPolicies@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$call@AEAV_lambda_1_@?1??ForceEvaluatePolicyState@RegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@SA@AEBUguid@8@@Z@@?$factory_cache_entry@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??ForceEvaluatePolicyState@RegionPolicyEvaluator@Profile@System@Internal@Windows@2@SA@AEBUguid@2@@Z@@Z @ 0x180240A18 (--$call@AEAV_lambda_1_@-1--ForceEvaluatePolicyState@RegionPolicyEvaluator@Profile@System@Interna.c)
 *     ?ForceEvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z @ 0x1802454B4 (-ForceEvaluatePolicyState@-$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatic.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator::ForceEvaluatePolicyState(
        const struct winrt::guid *a1)
{
  __int64 result; // rax
  const struct winrt::guid *v2; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v3; // [rsp+38h] [rbp+10h]

  v2 = a1;
  v3 = &qword_180486C88;
  _InterlockedIncrement64(&qword_180486C88);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics> )
  {
    result = winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
               &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
               (__int128 *)a1);
    _InterlockedDecrement64(&qword_180486C88);
  }
  else
  {
    _InterlockedDecrement64(&qword_180486C88);
    return ___call_AEAV_lambda_1___1__ForceEvaluatePolicyState_RegionPolicyEvaluator_Profile_System_Internal_Windows_winrt__SA_AEBUguid_8__Z____factory_cache_entry_URegionPolicyEvaluator_Profile_System_Internal_Windows_winrt__UIRegionPolicyEvaluatorStatics_23456__impl_winrt__QEAA_A_PAEAV_lambda_1___1__ForceEvaluatePolicyState_RegionPolicyEvaluator_Profile_System_Internal_Windows_2_SA_AEBUguid_2__Z__Z(
             (void (__fastcall ***)(_QWORD, __int64 *, __int64 **))a1,
             &v2);
  }
  return result;
}

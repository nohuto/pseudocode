/*
 * XREFs of ?CaptureRegionPolicies@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801ECBCC
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801F1238 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?OobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022A0B0 (-OobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$call_factory@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@V_lambda_1_@?1??ForceEvaluatePolicyState@123456@SA@AEBUguid@6@@Z@@impl@winrt@@YA?A_P$$QEAV_lambda_1_@?1??ForceEvaluatePolicyState@RegionPolicyEvaluator@Profile@System@Internal@Windows@1@SA@AEBUguid@1@@Z@@Z @ 0x1801E9234 (--$call_factory@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEval.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IntegratedServicesPolicyControl@@@details@wil@@QEAA_NXZ @ 0x1801F848C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_IntegratedServicesPolicyControl@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DefaultPolicyStateNotApplicable@@@details@wil@@QEAA_NXZ @ 0x1801F84EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DefaultPolicyStateNotAp.c)
 *     ?set@?$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z @ 0x1801F8B98 (-set@-$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::CaptureRegionPolicies(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  const char *v2; // r9
  int v3; // edi
  __int64 v4; // r8
  char *v5; // rbx
  __int64 v6; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int128 *v8; // [rsp+38h] [rbp+10h] BYREF

  try
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_IntegratedServicesPolicyControl>::__private_IsEnabled() )
    {
      v8 = (__int128 *)&Microsoft::Diagnostics::LifetimeManager::k_dmaPolicyId;
      v3 = ___call_factory_URegionPolicyEvaluator_Profile_System_Internal_Windows_winrt__UIRegionPolicyEvaluatorStatics_23456_V_lambda_1___1__ForceEvaluatePolicyState_123456_SA_AEBUguid_6__Z__impl_winrt__YA_A_P__QEAV_lambda_1___1__ForceEvaluatePolicyState_RegionPolicyEvaluator_Profile_System_Internal_Windows_1_SA_AEBUguid_1__Z__Z(&v8);
      v5 = (char *)this + 1736;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DefaultPolicyStateNotApplicable>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DefaultPolicyStateNotApplicable>::GetImpl'::`2'::impl) )
      {
        if ( v3 == 1 )
        {
          LOBYTE(v4) = 1;
LABEL_8:
          std::bitset<64>::set(v5, 0LL, v4);
          goto LABEL_10;
        }
      }
      else if ( v3 != 2 )
      {
        LOBYTE(v4) = 1;
        std::bitset<64>::set(v5, 0LL, v4);
LABEL_10:
        v8 = (__int128 *)&Microsoft::Diagnostics::LifetimeManager::k_PersonalizedOffersPolicyId;
        if ( (unsigned int)___call_factory_URegionPolicyEvaluator_Profile_System_Internal_Windows_winrt__UIRegionPolicyEvaluatorStatics_23456_V_lambda_1___1__ForceEvaluatePolicyState_123456_SA_AEBUguid_6__Z__impl_winrt__YA_A_P__QEAV_lambda_1___1__ForceEvaluatePolicyState_RegionPolicyEvaluator_Profile_System_Internal_Windows_1_SA_AEBUguid_1__Z__Z(&v8) == 2 )
        {
          std::bitset<64>::set(v5, 1LL, 0LL);
        }
        else
        {
          LOBYTE(v6) = 1;
          std::bitset<64>::set(v5, 1LL, v6);
        }
        return;
      }
      v4 = 0LL;
      goto LABEL_8;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x8B,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v2);
  }
}

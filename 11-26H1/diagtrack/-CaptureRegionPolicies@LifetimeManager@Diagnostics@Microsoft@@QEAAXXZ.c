/*
 * XREFs of ?CaptureRegionPolicies@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180243090
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x180247174 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?OobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802736C4 (-OobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?ForceEvaluatePolicyState@RegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@SA@AEBUguid@6@@Z @ 0x180245514 (-ForceEvaluatePolicyState@RegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@SA@AEBUgu.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DefaultPolicyStateNotApplicable@@@details@wil@@QEAA_NXZ @ 0x18024D95C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DefaultPolicyStateNotApplicable@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IntegratedServicesPolicyControl@@@details@wil@@QEAA_NXZ @ 0x18024D9B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_IntegratedServicesPolicyControl@@.c)
 *     ?set@?$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z @ 0x18024E478 (-set@-$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z.c)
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

  try
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_IntegratedServicesPolicyControl>::__private_IsEnabled() )
    {
      v3 = winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator::ForceEvaluatePolicyState((const struct winrt::guid *)&Microsoft::Diagnostics::LifetimeManager::k_dmaPolicyId);
      v5 = (char *)this + 2696;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DefaultPolicyStateNotApplicable>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DefaultPolicyStateNotApplicable>::GetImpl'::`2'::impl) )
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
        if ( (unsigned int)winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator::ForceEvaluatePolicyState((const struct winrt::guid *)&Microsoft::Diagnostics::LifetimeManager::k_PersonalizedOffersPolicyId) == 2 )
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
      (void *)0x8A,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v2);
  }
}

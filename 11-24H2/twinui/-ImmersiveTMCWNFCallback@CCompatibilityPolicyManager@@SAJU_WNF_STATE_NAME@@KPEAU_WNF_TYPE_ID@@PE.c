/*
 * XREFs of ?ImmersiveTMCWNFCallback@CCompatibilityPolicyManager@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180177E40
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x1800F4864 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F9784 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_HandleTabletModeChanged@CCompatibilityPolicyManager@@AEAAJH@Z @ 0x180178230 (-_HandleTabletModeChanged@CCompatibilityPolicyManager@@AEAAJH@Z.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::ImmersiveTMCWNFCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        CCompatibilityPolicyManager *a4,
        int *a5,
        ULONG a6)
{
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA9,
      (int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      v7);
  if ( a5 && a6 == 4 )
    CCompatibilityPolicyManager::_HandleTabletModeChanged(a4, *a5);
  return 0LL;
}

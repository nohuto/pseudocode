/*
 * XREFs of ?IsGamepadLayoutAvailable@CoreInputViewMdmPolicy@@YA_NXZ
 * Callers:
 *     ?UpdateControllerLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateControllerLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreInputViewGamepadPolicyInitialization@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetPolicyValue@CoreInputViewMdmPolicy@@YA?AW4PolicyValue@1@PEBG0W421@1@Z
 */

bool __fastcall CoreInputViewMdmPolicy::IsGamepadLayoutAvailable(CoreInputViewMdmPolicy *this)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  int PolicyValue; // eax
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreInputViewGamepadPolicyInitialization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreInputViewGamepadPolicyInitialization>::GetImpl'::`2'::impl);
  PolicyValue = CoreInputViewMdmPolicy::GetPolicyValue(v2, v1);
  if ( !PolicyValue )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      71LL,
      (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\CoreInputViewMdmPolicy.h",
      v4);
  }
  return PolicyValue == 1;
}

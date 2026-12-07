/*
 * XREFs of ?IsAgentSession@@YAHPEAVCSession@@@Z
 * Callers:
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ
 *     ?WLGeneric_PowerTransition_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PowerTransition_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PowerTransition_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall IsAgentSession(struct CSession *a1)
{
  char IsEnabled; // al
  unsigned int v3; // edx

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl);
  v3 = 0;
  if ( !IsEnabled )
  {
    return 0LL;
  }
  if ( a1 )
  {
    return *((_DWORD *)a1 + 37) == 4;
  }
  return v3;
}

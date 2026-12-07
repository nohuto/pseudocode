/*
 * XREFs of ?ShouldForceLogoffAgentSessionOnDisconnect@CSession@@QEBAHXZ
 * Callers:
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixAgentSessionLogoffOnSleep@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall CSession::ShouldForceLogoffAgentSessionOnDisconnect(CSession *this)
{
  char IsEnabled; // al
  int v3; // r8d
  unsigned int v4; // edx

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixAgentSessionLogoffOnSleep>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixAgentSessionLogoffOnSleep>::GetImpl'::`2'::impl);
  v3 = *((_DWORD *)this + 37);
  v4 = 0;
  if ( IsEnabled )
  {
    if ( v3 == 4 )
    {
      return *((_DWORD *)this + 40) != 0;
    }
  }
  else
  {
    LOBYTE(v4) = v3 == 4;
  }
  return v4;
}

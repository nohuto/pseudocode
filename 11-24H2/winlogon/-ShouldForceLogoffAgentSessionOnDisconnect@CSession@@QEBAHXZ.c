/*
 * XREFs of ?ShouldForceLogoffAgentSessionOnDisconnect@CSession@@QEBAHXZ @ 0x14009074C
 * Callers:
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079280 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400844E0 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixAgentSessionLogoffOnSleep@@@details@wil@@QEAA_NXZ @ 0x14008AAE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FixAgentSessionLogoffOnSleep@@@de.c)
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
      return *((_DWORD *)this + 40) != 0;
  }
  else
  {
    LOBYTE(v4) = v3 == 4;
  }
  return v4;
}

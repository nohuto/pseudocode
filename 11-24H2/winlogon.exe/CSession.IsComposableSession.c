/*
 * XREFs of ?IsComposableSession@CSession@@QEAAHXZ
 * Callers:
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall CSession::IsComposableSession(CSession *this)
{
  __int64 v2; // rcx
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl);
  v2 = *((unsigned int *)this + 22);
  v4 = 0;
  if ( (unsigned __int8)WinStationGetSpecialSessionFlags(v2, (__int64)&v4) )
  {
    return (v4 >> 7) & 1;
  }
  else
  {
    return 0LL;
  }
}

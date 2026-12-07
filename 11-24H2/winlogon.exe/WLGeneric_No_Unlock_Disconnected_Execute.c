/*
 * XREFs of ?WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncOnPreConnect@@@details@wil@@QEAA_NXZ
 *     ?SetPreConnectSyncEvent@CSession@@QEAAHXZ
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_No_Unlock_Disconnected_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx

  v1 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x100u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncOnPreConnect>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SyncOnPreConnect>::GetImpl'::`2'::impl) )
  {
    CSession::SetPreConnectSyncEvent(*(HANDLE **)(v1 + 16));
  }
  CSession::SwitchDesktop(*(_QWORD *)(v1 + 16), 0, 0LL, 0, 0);
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 240LL) = 1;
  return 0LL;
}

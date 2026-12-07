/*
 * XREFs of ?SetPreConnectSyncEvent@CSession@@QEAAHXZ
 * Callers:
 *     ?WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_No_Unlock_DisconnectedLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncOnPreConnect@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

BOOL __fastcall CSession::SetPreConnectSyncEvent(HANDLE *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncOnPreConnect>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SyncOnPreConnect>::GetImpl'::`2'::impl);
  return SetEvent(this[39]);
}

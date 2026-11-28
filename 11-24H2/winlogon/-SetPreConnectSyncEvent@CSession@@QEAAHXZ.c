/*
 * XREFs of ?SetPreConnectSyncEvent@CSession@@QEAAHXZ @ 0x140090608
 * Callers:
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400590F0 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_DisconnectedLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079B20 (-WLGeneric_No_Unlock_DisconnectedLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140085360 (-WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncOnPreConnect@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x140090F28 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SyncOnPreConnect@@@d_ea_140090F28.c)
 */

BOOL __fastcall CSession::SetPreConnectSyncEvent(HANDLE *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncOnPreConnect>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SyncOnPreConnect>::GetImpl'::`2'::impl);
  return SetEvent(this[39]);
}

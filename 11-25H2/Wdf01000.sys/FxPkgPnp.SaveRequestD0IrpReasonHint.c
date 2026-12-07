/*
 * XREFs of ?SaveRequestD0IrpReasonHint@FxPkgPnp@@QEAAXW4RequestDIrpReason@@@Z
 * Callers:
 *     ?_PowerPolicyUsbSelectiveSuspendCompletionRoutine@FxPkgPnp@@KAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z
 *     ?DirectedPowerUpCallback@FxPoxInterface@@CAXPEAXK@Z
 *     ?PnpDeviceUsageNotification@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 *     ?PnpPowerReferenceDuringQueryPnp@FxPkgPnp@@AEAAJXZ
 *     ?PowerPolicySetS0IdleState@FxPkgPnp@@QEAAXE@Z
 *     ?PowerPolWaitingArmedWakeFailedCancelUsbSS@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerPolWakeFailedUsbSS@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerRequiredCallbackWorker@FxPoxInterface@@AEAAXE@Z
 * Callees:
 *     <none>
 */

void __fastcall FxPkgPnp::SaveRequestD0IrpReasonHint(FxPkgPnp *this, signed __int32 Reason)
{
  FxPowerPolicyOwnerSettings *m_Owner; // r8

  m_Owner = this->m_PowerPolicyMachine.m_Owner;
  if ( m_Owner )
  {
    _InterlockedCompareExchange(
      (volatile signed __int32 *)&m_Owner->m_DevicePowerIrpTracker.m_D0IrpReasonHint,
      Reason,
      5);
  }
}

/*
 * XREFs of ?EnableTimer@FxPowerIdleMachine@@QEAAXXZ
 * Callers:
 *     ?PowerPolStartedIdleCapable@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 * Callees:
 *     ?ProcessEventLocked@FxPowerIdleMachine@@IEAAXW4FxPowerIdleEvents@@@Z
 */

void __fastcall FxPowerIdleMachine::EnableTimer(FxPowerIdleMachine *this)
{
  KIRQL v2; // bl

  v2 = KeAcquireSpinLockRaiseToDpc(&this->m_Lock.m_Lock);
  FxPowerIdleMachine::ProcessEventLocked(this, PowerIdleEventEnabled);
  KeReleaseSpinLock(&this->m_Lock.m_Lock, v2);
}

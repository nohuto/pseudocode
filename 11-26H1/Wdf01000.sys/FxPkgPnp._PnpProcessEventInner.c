/*
 * XREFs of ?_PnpProcessEventInner@FxPkgPnp@@KAXPEAV1@PEAUFxPostProcessInfo@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLock@FxWaitLockInternal@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEA_J@Z
 *     ?PnpProcessEventInner@FxPkgPnp@@IEAAXPEAUFxPostProcessInfo@@@Z
 *     ?ReleaseLock@FxWaitLockInternal@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 */

void __fastcall FxPkgPnp::_PnpProcessEventInner(FxPkgPnp *This, _FX_DRIVER_GLOBALS *Info, void *WorkerContext)
{
  FxWaitLockInternal *p_m_StateMachineLock; // rsi
  _FX_DRIVER_GLOBALS *v6; // rdx

  p_m_StateMachineLock = &This->m_PnpMachine.m_StateMachineLock;
  FxWaitLockInternal::AcquireLock(&This->m_PnpMachine.m_StateMachineLock, Info, 0LL);
  FxPkgPnp::PnpProcessEventInner(This, (FxPostProcessInfo *)Info);
  FxWaitLockInternal::ReleaseLock(p_m_StateMachineLock, v6);
}

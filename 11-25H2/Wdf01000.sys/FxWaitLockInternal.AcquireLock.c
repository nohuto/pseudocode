/*
 * XREFs of ?AcquireLock@FxWaitLockInternal@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEA_J@Z
 * Callers:
 *     ?_PnpProcessEventInner@FxPkgPnp@@KAXPEAV1@PEAUFxPostProcessInfo@@PEAX@Z
 *     ?_PowerStateCallback@FxPowerPolicyOwnerSettings@@KAXPEAX00@Z
 *     ?_ProcessEventInner@FxWakeInterruptMachine@@SAXPEAVFxPkgPnp@@PEAUFxPostProcessInfo@@PEAX@Z
 *     ?AcquireInterfaceIterationLock@FxUsbDevice@@IEAAXXZ
 *     ?AddQueryInterface@FxPkgPnp@@QEAAXPEAUFxQueryInterface@@E@Z
 *     ?Dispose@FxPkgPnp@@MEAAEXZ
 *     ?HandleQueryInterface@FxPkgPnp@@IEAAJPEAVFxIrp@@PEAE@Z
 *     ?PnpCleanupForRemove@FxPkgPnp@@AEAAXE@Z
 *     ?PnpEnableInterfacesAndRegisterWmi@FxPkgPnp@@IEAAJXZ
 *     ?PnpProcessEvent@FxPkgPnp@@QEAAXW4FxPnpEvent@@E@Z
 *     ?PnpQueryResourceRequirements@FxPkgPdo@@AEAAJPEAVFxIrp@@@Z
 *     ?PowerPolicyBlockChildrenPowerUp@FxPkgPnp@@AEAAXXZ
 *     ?PowerPolicyCanChildPowerUp@FxPkgPnp@@QEAAJPEAE@Z
 *     ?PowerPolicyCanIdlePowerDown@FxPkgPnp@@AEAAEW4_DEVICE_POWER_STATE@@@Z
 *     ?PowerPolicyChildPoweredDown@FxPkgPnp@@QEAAXXZ
 *     ?PowerPolicySetSxWakeState@FxPkgPnp@@QEAAXE@Z
 *     imp_WdfDeviceCreateDeviceInterface
 *     imp_WdfDeviceRetrieveDeviceInterfaceString
 *     imp_WdfInterruptTryToAcquireLock
 *     WdfDeviceSetDeviceInterfaceStateWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall FxWaitLockInternal::AcquireLock(
        FxWaitLockInternal *this,
        _FX_DRIVER_GLOBALS *Timeout,
        _LARGE_INTEGER *FxDriverGlobals)
{
  _LARGE_INTEGER *p_li; // rax
  unsigned int v6; // edi
  _LARGE_INTEGER li; // [rsp+48h] [rbp+10h] BYREF

  li.QuadPart = 0LL;
  if ( FxDriverGlobals )
  {
    li = *FxDriverGlobals;
  }
  KeEnterCriticalRegion();
  p_li = &li;
  if ( !FxDriverGlobals )
  {
    p_li = 0LL;
  }
  v6 = KeWaitForSingleObject(this, Executive, 0, 0, p_li);
  if ( v6 == 258 )
  {
    KeLeaveCriticalRegion();
    return 258LL;
  }
  else
  {
    this->m_OwningThread = KeGetCurrentThread();
    return v6;
  }
}

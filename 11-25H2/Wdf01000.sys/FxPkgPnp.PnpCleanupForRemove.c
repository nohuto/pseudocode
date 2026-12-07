/*
 * XREFs of ?PnpCleanupForRemove@FxPkgPnp@@AEAAXE@Z
 * Callers:
 *     ?PnpEventFailed@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 *     ?PnpEventRemovingDisableInterfaces@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 * Callees:
 *     ?AcquireLock@FxWaitLockInternal@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEA_J@Z
 *     ?Deregister@FxWmiIrpHandler@@QEAAXXZ
 *     ?NotifyResourceobjectsToReleaseResources@FxPkgPnp@@AEAAXXZ
 *     ?PowerIndicateWaitWakeStatus@FxPkgPnp@@QEAAEJ@Z
 *     ?ProcessEvent@FxSelfManagedIoMachine@@IEAAJW4FxSelfManagedIoEvents@@PEAW4FxCxCallbackProgress@@@Z
 *     ?ReleaseLock@FxWaitLockInternal@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?SaveState@FxPkgPnp@@IEAAXE@Z
 *     ?SetState@FxDeviceInterface@@QEAAXE@Z
 *     ?StopProcessingForPower@FxPkgIo@@QEAAJW4FxIoStopProcessingForPowerAction@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall FxPkgPnp::PnpCleanupForRemove(FxPkgPnp *this, unsigned __int8 GracefulRemove)
{
  _FX_DRIVER_GLOBALS *v4; // rdx
  _FX_DRIVER_GLOBALS *v5; // rdx
  _SINGLE_LIST_ENTRY *Next; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned __int16 v9; // r9
  FxSelfManagedIoMachine *m_SelfManagedIoMachine; // rcx

  FxWmiIrpHandler::Deregister((FxWmiIrpHandler *)this->m_DeviceBase[3].m_ParentObject);
  FxWaitLockInternal::AcquireLock(&this->m_DeviceInterfaceLock, v4, 0LL);
  Next = this->m_DeviceInterfaceHead.Next;
  this->m_DeviceInterfacesCanBeEnabled = 0;
  while ( Next )
  {
    FxDeviceInterface::SetState((FxDeviceInterface *)&Next[-6], 0);
    Next = Next->Next;
  }
  FxWaitLockInternal::ReleaseLock(&this->m_DeviceInterfaceLock, v5);
  LOBYTE(v7) = GracefulRemove;
  this->DeleteSymbolicLinkOverload(this, v7);
  FxPkgIo::StopProcessingForPower((FxPkgIo *)this->m_DeviceBase[3].m_ChildListHead.Blink, 2u, v8, v9);
  m_SelfManagedIoMachine = this->m_SelfManagedIoMachine;
  if ( m_SelfManagedIoMachine )
  {
    FxSelfManagedIoMachine::ProcessEvent(m_SelfManagedIoMachine, SelfManagedIoEventFlush, 0LL);
  }
  FxPkgPnp::NotifyResourceobjectsToReleaseResources(this);
  FxPkgPnp::SaveState(this, 0);
  if ( this->m_SharedPower.m_WaitWakeOwner )
  {
    FxPkgPnp::PowerIndicateWaitWakeStatus(this, -1073741810);
  }
}

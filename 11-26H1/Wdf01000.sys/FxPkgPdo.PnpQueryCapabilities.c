/*
 * XREFs of ?PnpQueryCapabilities@FxPkgPdo@@AEAAJPEAVFxIrp@@@Z
 * Callers:
 *     ?_PnpQueryCapabilities@FxPkgPdo@@CAJPEAVFxPkgPnp@@PEAVFxIrp@@@Z
 * Callees:
 *     ?CompletePnpRequest@FxPkgPnp@@IEAAJPEAVFxIrp@@J@Z
 *     ?GetStackCapabilities@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAVMxDeviceObject@@PEAU_D3COLD_SUPPORT_INTERFACE@@PEAU_STACK_DEVICE_CAPABILITIES@@@Z
 *     ?HandleQueryCapabilities@FxPkgPdo@@AEAAXPEAU_DEVICE_CAPABILITIES@@0@Z
 *     ?MxHasEnoughRemainingThreadStack@Mx@@SAEXZ
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall FxPkgPdo::PnpQueryCapabilities(FxPkgPdo *this, FxIrp *Irp)
{
  signed int StackCapabilities; // r8d
  _DEVICE_CAPABILITIES *Capabilities; // rsi
  bool HasEnoughRemainingThreadStack; // al
  FxDeviceBase *m_DeviceBase; // rcx
  _LIST_ENTRY *WorkItem; // rax
  MxDeviceObject parentDeviceObject; // [rsp+20h] [rbp-98h] BYREF
  _STACK_DEVICE_CAPABILITIES parentStackCapabilities; // [rsp+30h] [rbp-88h] BYREF

  memset(&parentStackCapabilities, 0, sizeof(parentStackCapabilities));
  StackCapabilities = -1073741823;
  Capabilities = Irp->m_Irp->Tail.Overlay.CurrentStackLocation->Parameters.DeviceCapabilities.Capabilities;
  if ( Capabilities->Version != 1 || Capabilities->Size < 0x40u )
  {
    return FxPkgPnp::CompletePnpRequest(this, Irp, StackCapabilities);
  }
  HasEnoughRemainingThreadStack = Mx::MxHasEnoughRemainingThreadStack();
  m_DeviceBase = this->m_DeviceBase;
  if ( HasEnoughRemainingThreadStack )
  {
    parentDeviceObject.m_DeviceObject = *(_DEVICE_OBJECT **)(*(_QWORD *)&m_DeviceBase[1].m_ObjectFlags + 144LL);
    StackCapabilities = GetStackCapabilities(this->m_Globals, &parentDeviceObject, 0LL, &parentStackCapabilities);
    if ( StackCapabilities >= 0 )
    {
      FxPkgPdo::HandleQueryCapabilities(this, Capabilities, &parentStackCapabilities.DeviceCaps);
      StackCapabilities = 0;
    }
    return FxPkgPnp::CompletePnpRequest(this, Irp, StackCapabilities);
  }
  WorkItem = (_LIST_ENTRY *)IoAllocateWorkItem(m_DeviceBase->m_DeviceObject.m_DeviceObject);
  if ( !WorkItem )
  {
    StackCapabilities = -1073741670;
    return FxPkgPnp::CompletePnpRequest(this, Irp, StackCapabilities);
  }
  Irp->m_Irp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = WorkItem;
  Irp->m_Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  IoQueueWorkItem((PIO_WORKITEM)WorkItem, FxPkgPdo::_QueryCapsWorkItem, DelayedWorkQueue, Irp->m_Irp);
  return 259LL;
}

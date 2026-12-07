/*
 * XREFs of ?Invoke@FxPnpDeviceD0EntryPostInterruptsEnabled@@QEAAJPEAUWDFDEVICE__@@W4_WDF_POWER_DEVICE_STATE@@@Z
 * Callers:
 *     ?HandleQueryBusRelations@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 *     ?HandleQueryDeviceRelations@FxPkgPnp@@IEAAJPEAVFxIrp@@PEAVFxRelatedDeviceList@@@Z
 *     ?PowerD0StartingConnectInterrupt@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 *     ?PowerWakingConnectInterruptNP@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall FxPnpDeviceD0EntryPostInterruptsEnabled::Invoke(
        FxPnpDeviceRelationsQuery *this,
        WDFDEVICE__ *Device,
        unsigned int RelationType)
{
  if ( this->m_Method )
  {
    this->m_Method(Device, RelationType);
  }
}

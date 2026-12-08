/*
 * XREFs of NtfsGetVcbFromIrp
 * Callers:
 *     NtfsFsdCleanup
 *     NtfsFsdCreate
 *     NtfsFsdDeviceControl
 *     NtfsFsdDirectoryControl
 *     NtfsFsdDispatchSwitch
 *     NtfsFsdFileSystemControl
 *     NtfsFsdFlushBuffers
 *     NtfsFsdLockControl
 *     NtfsFsdPnp
 *     NtfsFsdSetInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetVcbFromIrp(PIRP a1)
{
  PDEVICE_OBJECT DeviceObject; // rax

  if ( a1 && (DeviceObject = a1->Tail.Overlay.CurrentStackLocation->DeviceObject, DeviceObject->Size >= 0x33C0u) )
  {
    return (__int64)&DeviceObject[1].Flags;
  }
  else
  {
    return 0LL;
  }
}

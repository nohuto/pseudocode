/*
 * XREFs of ACPIDispatchForwardIrp
 * Callers:
 *     ACPIBusIrpDeviceEnumerated
 *     ACPIDispatchForwardIrpWithExceptions
 *     ACPIDispatchWmiLog
 *     ACPIEcOtherIrpDispatch
 *     ACPIFilterIrpQueryId
 *     ACPIFilterIrpQueryInterface
 *     ACPIFilterIrpQueryResourceRequirements
 *     ACPIIrpDispatchDeviceControl
 *     ACPIRootIrpQueryInterface
 *     ACPIThermalWmi
 * Callees:
 *     _ACPIInternalErrorEx
 */

__int64 __fastcall ACPIDispatchForwardIrp(ULONG_PTR BugCheckParameter3, PIRP Irp)
{
  KIRQL v4; // al
  __int64 v5; // rdi
  unsigned int Status; // edi

  v4 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  v5 = *(_QWORD *)(BugCheckParameter3 + 64);
  if ( v5 && *(_DWORD *)(v5 + 16) != 1599293264 )
  {
    ACPIInternalErrorEx(0x901A5uLL, BugCheckParameter3, *(_QWORD *)(BugCheckParameter3 + 64));
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v4);
  if ( *(_QWORD *)(v5 + 776) )
  {
    ++Irp->CurrentLocation;
    ++Irp->Tail.Overlay.CurrentStackLocation;
    return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v5 + 776), Irp);
  }
  else
  {
    Status = Irp->IoStatus.Status;
    IofCompleteRequest(Irp, 0);
  }
  return Status;
}

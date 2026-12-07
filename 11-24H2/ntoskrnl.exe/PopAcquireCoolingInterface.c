/*
 * XREFs of PopAcquireCoolingInterface
 * Callers:
 *     PopAssociateThermalRequest
 *     PopCoolingExtensionPnpNotification
 *     PopHandleCancelQueryRemove
 * Callees:
 *     IoAllocateIrp
 *     IoFreeIrp
 *     IoSynchronousCallDriver
 */

__int64 __fastcall PopAcquireCoolingInterface(__int64 a1)
{
  PIRP Irp; // rax
  IRP *v3; // rdi
  unsigned int v4; // ebx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx

  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 64) + 76LL), 0);
  v3 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = (ULONG_PTR)&GUID_THERMAL_COOLING_INTERFACE;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = a1 + 104;
    *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 2075;
    CurrentStackLocation[-1].Parameters.Create.Options = 65592;
    Irp->IoStatus.Status = STATUS_NOT_SUPPORTED;
    v4 = IoSynchronousCallDriver(*(PDEVICE_OBJECT *)(a1 + 64), Irp);
    IoFreeIrp(v3);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}

/*
 * XREFs of HidpFdoQueryDeviceCapabilities @ 0x18003E778
 * Callers:
 *     HidpFdoStartDevice @ 0x18003DB2C (HidpFdoStartDevice.c)
 * Callees:
 *     TraceLoggingIoAllocateIrpFailed @ 0x18001E6F8 (TraceLoggingIoAllocateIrpFailed.c)
 *     memset @ 0x180028440 (memset.c)
 */

__int64 __fastcall HidpFdoQueryDeviceCapabilities(PDEVICE_OBJECT DeviceObject, _DWORD *a2)
{
  PIRP Irp; // rax
  _IRP *v5; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _IO_STACK_LOCATION *v7; // rax
  unsigned int Status; // ebx
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  Irp = IoAllocateIrp(DeviceObject->StackSize, 0);
  v5 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    memset(&Event, 0, sizeof(Event));
    *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 2331;
    Irp->IoStatus.Status = -1073741637;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v7 = v5->Tail.Overlay.CurrentStackLocation;
    v7[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))HidpFdoQueryCapsCompletion;
    v7[-1].Context = &Event;
    v7[-1].Control = -32;
    memset(a2, 0, 0x40uLL);
    *a2 = 65600;
    a2[2] = -1;
    a2[3] = -1;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)a2;
    if ( IofCallDriver(DeviceObject, v5) == 259 )
      KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
    Status = v5->IoStatus.Status;
    IoFreeIrp(v5);
  }
  else
  {
    TraceLoggingIoAllocateIrpFailed();
    return (unsigned int)-1073741670;
  }
  return Status;
}

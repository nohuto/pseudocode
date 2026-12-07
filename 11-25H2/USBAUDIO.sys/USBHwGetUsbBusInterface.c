/*
 * XREFs of USBHwGetUsbBusInterface
 * Callers:
 *     USBDeviceStart
 * Callees:
 *     <none>
 */

__int64 __fastcall USBHwGetUsbBusInterface(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  NTSTATUS Status; // ebx
  PIRP Irp; // rsi
  PVOID Pool2; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v9; // rax
  _KEVENT Event; // [rsp+30h] [rbp-38h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  *a2 = 0LL;
  memset(&Event, 0, sizeof(Event));
  Status = STATUS_INSUFFICIENT_RESOURCES;
  Irp = IoAllocateIrp(*(_BYTE *)(v3 + 76), 0);
  if ( Irp )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'AbxE');
    if ( Pool2 )
    {
      Irp->IoStatus.Status = STATUS_NOT_SUPPORTED;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
      CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)USBD_SyncCompletionRoutine;
      CurrentStackLocation[-1].Context = &Event;
      CurrentStackLocation[-1].Control = -32;
      v9 = (__int64)&Irp->Tail.Overlay.CurrentStackLocation[-1];
      *(_QWORD *)(v9 + 32) = 0LL;
      *(_WORD *)v9 = 2075;
      *(_QWORD *)(v9 + 24) = Pool2;
      *(_QWORD *)(v9 + 8) = &USB_BUS_INTERFACE_USBDI_GUID;
      *(_DWORD *)(v9 + 16) = 65608;
      Status = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), Irp);
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
        Status = Irp->IoStatus.Status;
      }
      if ( Status < 0 )
      {
        ExFreePool(Pool2);
        Pool2 = 0LL;
      }
    }
    IoFreeIrp(Irp);
    if ( Status >= 0 )
    {
      if ( Pool2 )
      {
        *a2 = Pool2;
      }
      else
      {
        return (unsigned int)-1073741438;
      }
    }
  }
  return (unsigned int)Status;
}

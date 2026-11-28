/*
 * XREFs of USBPORT_QueuePowerWorker @ 0x180037764
 * Callers:
 *     USBPORT_PoRequestCompletionD0 @ 0x180036DC0 (USBPORT_PoRequestCompletionD0.c)
 *     USBPORT_PowerUpPhase1 @ 0x180037240 (USBPORT_PowerUpPhase1.c)
 * Callees:
 *     USBPORT_Core_IncIoRequestCount @ 0x180023900 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_DeferIrpProcessing @ 0x1800422E0 (USBPORT_DeferIrpProcessing.c)
 */

__int64 __fastcall USBPORT_QueuePowerWorker(PDEVICE_OBJECT DeviceObject, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  __int64 Pool2; // rdi
  PIO_WORKITEM WorkItem; // rax

  v3 = 0;
  if ( a3 || !*((_DWORD *)DeviceObject->DeviceExtension + 1518) )
  {
    Pool2 = ExAllocatePool2(64LL, 88LL, 1885500277LL);
    if ( Pool2 )
    {
      WorkItem = IoAllocateWorkItem(DeviceObject);
      *(_QWORD *)Pool2 = WorkItem;
      if ( WorkItem )
      {
        *(_QWORD *)(Pool2 + 8) = DeviceObject;
        *(_QWORD *)(Pool2 + 16) = a2;
        *(_DWORD *)(Pool2 + 80) = a3;
        USBPORT_Core_IncIoRequestCount((__int64)DeviceObject, Pool2 + 24, Pool2, 1467445104, 0);
        IoQueueWorkItem(*(PIO_WORKITEM *)Pool2, USBPORT_UsbPowerWorker, DelayedWorkQueue, (PVOID)Pool2);
      }
      else
      {
        v3 = -1073741670;
        ExFreePoolWithTag((PVOID)Pool2, 0x70627375u);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    USBPORT_DeferIrpProcessing(DeviceObject);
  }
  return v3;
}

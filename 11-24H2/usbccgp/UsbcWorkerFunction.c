/*
 * XREFs of UsbcWorkerFunction @ 0x140005DC0
 * Callers:
 *     <none>
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     _guard_dispatch_icall @ 0x140014FF0 (_guard_dispatch_icall.c)
 */

void __fastcall UsbcWorkerFunction(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  (*((void (__fastcall **)(_QWORD, _QWORD))Context + 2))(*((_QWORD *)Context + 1), *((_QWORD *)Context + 4));
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 3));
  UsbcReleaseRemoveLock(*((_QWORD *)Context + 1), *((_QWORD *)Context + 2));
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(*((_QWORD *)Context + 1) + 200LL), *((PVOID *)Context + 2), 0x20u);
  ExFreePoolWithTag(Context, 0x43627355u);
}

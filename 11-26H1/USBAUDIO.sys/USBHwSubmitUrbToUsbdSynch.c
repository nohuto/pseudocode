/*
 * XREFs of USBHwSubmitUrbToUsbdSynch
 * Callers:
 *     USBHwAbortOrResetPipe
 *     USBHwGetDescriptor
 *     USBHwGetSetProperty
 *     USBHwSelectAudioConfiguration
 *     USBHwSelectNULLConfiguration
 *     USBHwSelectStreamingAudioInterface
 *     USBHwSelectStreamingAudioInterfaceSideband
 *     USBHwSelectStreamingMIDIInterface
 * Callees:
 *     USBD_AssignUrbToIoStackLocation
 */

__int64 __fastcall USBHwSubmitUrbToUsbdSynch(PDEVICE_OBJECT DeviceObject, PURB Urb, USBD_HANDLE USBDHandle)
{
  PIRP v6; // rax
  _IRP *v7; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v9; // rax
  NTSTATUS v10; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-30h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-20h] BYREF
  LARGE_INTEGER Timeout; // [rsp+B8h] [rbp+38h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v6 = IoBuildDeviceIoControlRequest(0x220003u, DeviceObject, 0LL, 0, 0LL, 0, 1u, &Event, &IoStatusBlock);
  v7 = v6;
  if ( !v6 )
  {
    return 3221225626LL;
  }
  CurrentStackLocation = v6->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].CompletionRoutine = USBD_SyncCompletionRoutine;
  CurrentStackLocation[-1].Context = &Event;
  CurrentStackLocation[-1].Control = -32;
  v9 = v7->Tail.Overlay.CurrentStackLocation;
  if ( USBDHandle )
  {
    USBD_AssignUrbToIoStackLocation(USBDHandle, v9 - 1, Urb);
  }
  else
  {
    v9[-1].Parameters.WMI.ProviderId = (ULONG_PTR)Urb;
  }
  v10 = IofCallDriver(DeviceObject, v7);
  if ( v10 == STATUS_PENDING )
  {
    Timeout.QuadPart = -50000000LL;
    if ( KeWaitForSingleObject(&Event, Executive, 0, 0, &Timeout) == STATUS_TIMEOUT )
    {
      IoCancelIrp(v7);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      IoStatusBlock.Status = STATUS_TIMEOUT;
    }
  }
  else
  {
    IoStatusBlock.Status = v10;
  }
  IofCompleteRequest(v7, 0);
  return (unsigned int)IoStatusBlock.Status;
}

/*
 * XREFs of VfFilterAttach
 * Callers:
 *     VfDevObjPostAddDevice
 *     VfDevObjPreAddDevice
 * Callees:
 *     IoAttachDeviceToDeviceStack
 *     IoCreateDevice
 *     IoCreateDriver
 *     IoDeleteDevice
 *     IoGetAttachedDevice
 *     IoInitializeRemoveLockEx
 *     RtlInitUnicodeString
 *     ViFilterIsDeviceExcluded
 */

void __fastcall VfFilterAttach(PDEVICE_OBJECT TargetDevice, int a2)
{
  int v4; // ebx
  int v5; // ebx
  PDEVICE_OBJECT AttachedDevice; // rax
  PDEVICE_OBJECT v7; // rbx
  _IO_REMOVE_LOCK *DeviceExtension; // rdi
  PDEVICE_OBJECT v9; // rax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+70h] [rbp+18h] BYREF

  DestinationString = 0LL;
  SourceDevice = 0LL;
  if ( !VfFilterCreated )
  {
    RtlInitUnicodeString(&DestinationString, L"\\DRIVER\\VERIFIER_FILTER");
    IoCreateDriver(&DestinationString, ViFilterDriverEntry);
    VfFilterCreated = 1;
  }
  if ( VfFilterDriverObject )
  {
    v4 = a2 - 2;
    if ( !v4 || (v5 = v4 - 1) == 0 || (unsigned int)(v5 - 2) <= 1 )
    {
      AttachedDevice = IoGetAttachedDevice(TargetDevice);
      if ( !ViFilterIsDeviceExcluded((__int64)AttachedDevice)
        && IoCreateDevice(
             VfFilterDriverObject,
             0x68u,
             0LL,
             FILE_DEVICE_UNKNOWN,
             FILE_DEVICE_SECURE_OPEN,
             0,
             &SourceDevice) >= 0 )
      {
        v7 = SourceDevice;
        DeviceExtension = (_IO_REMOVE_LOCK *)SourceDevice->DeviceExtension;
        IoInitializeRemoveLockEx(DeviceExtension + 1, 0x4C526656u, 0, 0, 0x20u);
        DeviceExtension[2].Common.RemoveEvent.Header.WaitListHead.Blink = 0LL;
        v9 = IoAttachDeviceToDeviceStack(v7, TargetDevice);
        *(_QWORD *)&DeviceExtension->Common.RemoveEvent.Header.Lock = v9;
        if ( v9 )
        {
          v7->Flags |= v9->Flags & 0x86014;
          v7->DeviceType = *(_DWORD *)(*(_QWORD *)&DeviceExtension->Common.RemoveEvent.Header.Lock + 72LL);
          v7->Characteristics = *(_DWORD *)(*(_QWORD *)&DeviceExtension->Common.RemoveEvent.Header.Lock + 52LL);
          v7->Flags &= ~0x80u;
          DeviceExtension->Common.RemoveEvent.Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v7;
          *(_QWORD *)&DeviceExtension->Common.Removed = TargetDevice;
          _InterlockedOr(&DeviceExtension[3].Common.IoCount, 1u);
        }
        else
        {
          IoDeleteDevice(v7);
        }
      }
    }
  }
}

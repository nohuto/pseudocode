/*
 * XREFs of IoVerifyVolume
 * Callers:
 *     <none>
 * Callees:
 *     IofCallDriver
 *     IopAllocateIrpExReturn
 *     IopCreateVpb
 *     IopDecrementVpbRefCount
 *     IopDereferenceVpbAndFree
 *     IopMountVolume
 *     IopQueueThreadIrp
 *     IopReferenceVerifyVpb
 *     KeInitializeEvent
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     PoVolumeDevice
 */

NTSTATUS __stdcall IoVerifyVolume(PDEVICE_OBJECT DeviceObject, BOOLEAN AllowRawMount)
{
  _KEVENT *p_DeviceLock; // r15
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v6; // ebx
  PDEVICE_OBJECT v7; // rbx
  struct _DEVICE_OBJECT *AttachedDevice; // rax
  _SLIST_ENTRY *Irp; // rax
  IRP *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r14
  __int128 v14; // [rsp+30h] [rbp-30h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+90h] [rbp+30h] BYREF
  PDEVICE_OBJECT DeviceObjecta; // [rsp+A0h] [rbp+40h] BYREF

  p_DeviceLock = &DeviceObject->DeviceLock;
  DeviceObjecta = 0LL;
  v16 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v14 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  KeWaitForSingleObject(&DeviceObject->DeviceLock, Executive, 0, 0, 0LL);
  if ( !IopReferenceVerifyVpb((__int64)DeviceObject, (ULONG_PTR *)&v16, &DeviceObjecta) )
  {
    v6 = 0;
LABEL_11:
    if ( (int)IopCreateVpb((__int64)DeviceObject) < 0
      || (PoVolumeDevice((__int64)DeviceObject),
          v16 = 0LL,
          (int)IopMountVolume((char *)DeviceObject, AllowRawMount, 1, 0, (ULONG_PTR *)&v16) < 0) )
    {
      DeviceObject->Flags &= ~2u;
    }
    else if ( v16 )
    {
      IopDecrementVpbRefCount(v16, 1);
    }
    goto LABEL_16;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v7 = DeviceObjecta;
  if ( DeviceObjecta->AttachedDevice )
  {
    AttachedDevice = DeviceObjecta->AttachedDevice;
    do
    {
      v7 = AttachedDevice;
      AttachedDevice = AttachedDevice->AttachedDevice;
    }
    while ( AttachedDevice );
  }
  Irp = IopAllocateIrpExReturn((__int64)v7, v7->StackSize, 0);
  v10 = (IRP *)Irp;
  if ( !Irp )
  {
    IopDereferenceVpbAndFree(v16);
    v6 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_16;
  }
  LODWORD(Irp[1].Next) = 66;
  LOBYTE(Irp[4].Next) = 0;
  Irp[5].Next = (_SLIST_ENTRY *)&Event;
  *((_QWORD *)&Irp[4].Next + 1) = &v14;
  v11 = *((_QWORD *)&Irp[11].Next + 1);
  v12 = v16;
  *((_QWORD *)&Irp[9].Next + 1) = KeGetCurrentThread();
  *(_BYTE *)(v11 - 70) = AllowRawMount != 0;
  *(_QWORD *)(v11 - 56) = DeviceObjecta;
  *(_WORD *)(v11 - 72) = 525;
  *(_QWORD *)(v11 - 64) = v12;
  IopQueueThreadIrp((__int64)Irp);
  v6 = IofCallDriver(v7, v10);
  if ( v6 == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v6 = v14;
  }
  IopDereferenceVpbAndFree(v12);
  if ( v6 == STATUS_WRONG_VOLUME )
  {
    goto LABEL_11;
  }
LABEL_16:
  KeSetEvent(p_DeviceLock, 0, 0);
  KeLeaveCriticalRegion();
  return v6;
}

/*
 * XREFs of IopCloseFile
 * Callers:
 *     IopCreateFile
 *     IopDeleteFile
 *     IopParseDevice
 *     ObCloseHandleTableEntry
 *     ObpDecrementHandleCount
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IofCallDriver
 *     IoFreeIrp
 *     IoGetAttachedDevice
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpMustSucceed
 *     IopCleanupProcessResources
 *     IopCloseFileObjectExtension
 *     IopDequeueIrpFromThread
 *     IopFreeBandwidthContract
 *     IopQueueThreadIrp
 *     IopReleaseFileObjectLock
 *     IopResetEvent
 *     IopSetLockOperationProcess
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     MmIsDriverVerifying
 *     PsReferenceSiloContext
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

void __fastcall IopCloseFile(__int64 a1, struct _FILE_OBJECT *a2, __int64 a3, __int64 a4)
{
  int v4; // r15d
  _QWORD *FileObjectExtension; // rax
  __int64 v8; // r14
  _QWORD *v9; // rbx
  PDEVICE_OBJECT AttachedDevice; // rax
  struct _DEVICE_OBJECT *v11; // r13
  int v12; // eax
  IRP *IrpMustSucceed; // rbx
  struct _KTHREAD *v14; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  struct _KTHREAD *v16; // rax
  struct _KTHREAD *CurrentThread; // rax
  char *v18; // rax
  bool v19; // zf
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  struct _DEVICE_OBJECT *v21; // rsi
  PFAST_IO_DISPATCH FastIoDispatch; // r14
  struct _KTHREAD *v23; // rax
  char *v24; // rax
  ULONG_PTR FastIoUnlockAll; // r14
  struct _DRIVER_OBJECT *DriverObject; // rbx
  unsigned int *v27; // rbx
  char v28; // r12
  IRP *v29; // rbx
  struct _KTHREAD *v30; // rcx
  struct _IO_STACK_LOCATION *v31; // rcx
  __int64 v32; // [rsp+30h] [rbp-30h] BYREF
  __int128 v33; // [rsp+38h] [rbp-28h] BYREF
  _KEVENT Event; // [rsp+48h] [rbp-18h] BYREF
  __int64 v35; // [rsp+A0h] [rbp+40h] BYREF

  if ( a3 == 1 )
  {
    v4 = 0;
    FileObjectExtension = a2->FileObjectExtension;
    memset(&Event, 0, sizeof(Event));
    if ( FileObjectExtension )
    {
      v8 = FileObjectExtension[3];
    }
    else
    {
      v8 = 0LL;
    }
    v9 = a2->FileObjectExtension;
    if ( v9 )
    {
      v9 = (_QWORD *)v9[5];
    }
    if ( a4 == 1 )
    {
      if ( (a2->Flags & 0x800) != 0 )
      {
        AttachedDevice = IoGetAttachedDevice(a2->DeviceObject);
      }
      else
      {
        AttachedDevice = IoGetRelatedDeviceObject(a2);
      }
      v11 = AttachedDevice;
      v12 = a2->Flags | 0x40000;
      a2->Flags = v12;
      if ( a1 && (v12 & 2) != 0 )
      {
        v4 = 1;
        while ( 1 )
        {
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          v18 = (char *)KeAbPreAcquire((__int64)&a2->Lock, 0LL, 0LL);
          if ( !_InterlockedExchange((volatile __int32 *)&a2->Busy, 1) )
          {
            break;
          }
          if ( !(unsigned int)IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&a2->Type, 0LL, 0, v18, &v32) )
          {
            goto LABEL_10;
          }
        }
        if ( v18 )
        {
          v18[10] = 1;
        }
        PsReferenceSiloContext(a2);
      }
LABEL_10:
      if ( v9 )
      {
        IopFreeBandwidthContract(a2, v9);
      }
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      IopResetEvent((__int64)a2);
      IrpMustSucceed = (IRP *)IopAllocateIrpMustSucceed((__int64)v11, v11->StackSize);
      IrpMustSucceed->Tail.Overlay.OriginalFileObject = a2;
      v14 = KeGetCurrentThread();
      IrpMustSucceed->Overlay.AllocationSize.QuadPart = 0LL;
      IrpMustSucceed->Tail.Overlay.Thread = v14;
      IrpMustSucceed->UserIosb = &IrpMustSucceed->IoStatus;
      CurrentStackLocation = IrpMustSucceed->Tail.Overlay.CurrentStackLocation;
      IrpMustSucceed->RequestorMode = 0;
      IrpMustSucceed->UserEvent = &Event;
      IrpMustSucceed->Flags = 1028;
      CurrentStackLocation[-1].MajorFunction = 18;
      CurrentStackLocation[-1].FileObject = a2;
      IopQueueThreadIrp((__int64)IrpMustSucceed);
      v16 = KeGetCurrentThread();
      ++v16->OtherOperationCount;
      __incgsdword(0x2EE4u);
      if ( IofCallDriver(v11, IrpMustSucceed) == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, UserRequest, 0, 0, 0LL);
      }
      IrpMustSucceed->Tail.Overlay.Thread = KeGetCurrentThread();
      IopDequeueIrpFromThread(IrpMustSucceed);
      IoFreeIrp(IrpMustSucceed);
      if ( v4 )
      {
        IopReleaseFileObjectLock((ULONG_PTR)a2);
      }
      IopCleanupProcessResources((__int64)a2, a1, v8);
      IopCloseFileObjectExtension((__int64)a2);
    }
    else
    {
      IopCleanupProcessResources((__int64)a2, a1, v8);
      if ( (int)IopSetLockOperationProcess((__int64)a2, a1, 1) >= 0 )
      {
        v19 = (a2->Flags & 0x800) == 0;
        v33 = 0LL;
        if ( v19 )
        {
          RelatedDeviceObject = IoGetRelatedDeviceObject(a2);
        }
        else
        {
          RelatedDeviceObject = IoGetAttachedDevice(a2->DeviceObject);
        }
        v21 = RelatedDeviceObject;
        FastIoDispatch = RelatedDeviceObject->DriverObject->FastIoDispatch;
        if ( (a2->Flags & 2) != 0 && (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) == 0 )
        {
          v4 = 1;
          while ( 1 )
          {
            v23 = KeGetCurrentThread();
            --v23->KernelApcDisable;
            v24 = (char *)KeAbPreAcquire((__int64)&a2->Lock, 0LL, 0LL);
            if ( !_InterlockedExchange((volatile __int32 *)&a2->Busy, 1) )
            {
              break;
            }
            if ( !(unsigned int)IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&a2->Type, 0LL, 0, v24, &v35) )
            {
              goto LABEL_42;
            }
          }
          if ( v24 )
          {
            v24[10] = 1;
          }
          PsReferenceSiloContext(a2);
        }
LABEL_42:
        if ( !FastIoDispatch )
        {
          goto LABEL_51;
        }
        FastIoUnlockAll = (ULONG_PTR)FastIoDispatch->FastIoUnlockAll;
        if ( !FastIoUnlockAll )
        {
          goto LABEL_51;
        }
        if ( (MmVerifierData & 0x10) != 0 && (DriverObject = v21->DriverObject, MmIsDriverVerifying(DriverObject)) )
        {
          v27 = VfFastIoSnapState((__int64)DriverObject);
        }
        else
        {
          v27 = 0LL;
        }
        v28 = guard_dispatch_icall_no_overrides((__int64)a2, KeGetCurrentThread()->ApcState.Process, &v33, v21);
        if ( v27 )
        {
          VfFastIoCheckState(v27, FastIoUnlockAll);
        }
        if ( !v28 )
        {
LABEL_51:
          KeInitializeEvent(&Event, SynchronizationEvent, 0);
          v29 = (IRP *)IopAllocateIrpMustSucceed((__int64)v21, v21->StackSize);
          v29->Tail.Overlay.OriginalFileObject = a2;
          v30 = KeGetCurrentThread();
          v29->Overlay.AllocationSize.QuadPart = 0LL;
          v29->Tail.Overlay.Thread = v30;
          v29->UserIosb = &v29->IoStatus;
          v31 = v29->Tail.Overlay.CurrentStackLocation;
          v29->RequestorMode = 0;
          v29->UserEvent = &Event;
          v29->Flags = 4100;
          *(_WORD *)&v31[-1].MajorFunction = 785;
          v31[-1].FileObject = a2;
          PsReferenceSiloContext(a2);
          IopQueueThreadIrp((__int64)v29);
          if ( IofCallDriver(v21, v29) == STATUS_PENDING )
          {
            KeWaitForSingleObject(&Event, UserRequest, 0, 0, 0LL);
          }
        }
        if ( v4 == 1 )
        {
          IopReleaseFileObjectLock((ULONG_PTR)a2);
        }
      }
    }
  }
}

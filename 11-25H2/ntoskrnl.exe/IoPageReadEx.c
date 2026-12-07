/*
 * XREFs of IoPageReadEx
 * Callers:
 *     IoPageRead
 *     MiIssueHardFaultIo
 *     MiPageRead
 *     MiPfIssueCoalescedSupport
 *     MiReadPagefilePage
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAllocatePool2
 *     ExReleaseSpinLockShared
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IopAllocateBackpocketIrp
 *     IopAllocateIrpExReturn
 *     IopAllocateReserveIrp
 *     IopQueueThreadIrp
 *     IopSetDiskIoAttributionExtension
 *     IopSetDiskIoAttributionFromProcess
 *     MmIsFileObjectAPagingFile
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfReferenceObjectWithTag
 */

NTSTATUS __fastcall IoPageReadEx(
        PFILE_OBJECT FileObject,
        struct _MDL *a2,
        LARGE_INTEGER *a3,
        struct _KEVENT *a4,
        struct _IO_STATUS_BLOCK *a5,
        char a6,
        __int64 a7)
{
  unsigned __int64 v10; // rsi
  unsigned __int8 v11; // cl
  unsigned __int8 v12; // r15
  __int64 v13; // r12
  int v14; // ebx
  IRP *Irp; // rdi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r8
  struct _KTHREAD *CurrentThread; // rcx
  int v18; // edx
  unsigned __int64 v19; // rax
  int v20; // eax
  unsigned int v21; // eax
  struct _KTHREAD *Thread; // rbx
  _QWORD *Object; // r14
  int v24; // r12d
  __int64 v25; // rdx
  _KPROCESS *Process; // rbx
  _WORD *Pool2; // rax
  struct _KTHREAD *v28; // rax
  struct _KTHREAD *v29; // rcx
  KIRQL v31; // al
  KIRQL v32; // r13
  KIRQL v33; // al
  unsigned __int64 UserWaitTime; // rbx
  __int64 v35; // rbx
  LARGE_INTEGER v36; // rcx
  UCHAR AllocationFlags; // cl
  PDEVICE_OBJECT DeviceObject; // [rsp+20h] [rbp-38h]
  int v39; // [rsp+28h] [rbp-30h]

  v39 = a6 & 1;
  v10 = (unsigned __int64)(a6 & 1) << 32;
  v11 = (v39 != 0 ? 4 : 0) | 1;
  if ( (a6 & 2) != 0 )
  {
    v11 = v39 != 0 ? 4 : 0;
  }
  v12 = v11 | 2;
  if ( (a6 & 8) == 0 )
  {
    v12 = v11;
  }
  DeviceObject = IoGetRelatedDeviceObject(FileObject);
  v13 = (__int64)DeviceObject;
  v14 = 1027;
  if ( (a6 & 4) == 0 )
  {
    v14 = 67;
  }
  if ( v12 >= 4u )
  {
    v13 = -1LL;
  }
  Irp = (IRP *)IopAllocateIrpExReturn(v13, DeviceObject->StackSize, 0);
  if ( !Irp )
  {
    if ( MmIsFileObjectAPagingFile((unsigned __int64)FileObject) )
    {
      _InterlockedIncrement(&IoPageReadIrpAllocationFailure);
      Irp = IopAllocateReserveIrp(v36, DeviceObject->StackSize, 0);
      if ( Irp )
      {
        goto LABEL_10;
      }
    }
    else
    {
      _InterlockedIncrement(&IoPageReadNonPagefileIrpAllocationFailure);
      if ( (a2->MdlFlags & 0x40) != 0 && (v14 & 0x40) != 0 )
      {
        Irp = (IRP *)IopAllocateBackpocketIrp(v13, DeviceObject->StackSize, 1);
        if ( Irp )
        {
          goto LABEL_10;
        }
      }
    }
    return STATUS_INSUFFICIENT_RESOURCES;
  }
LABEL_10:
  if ( MmIsFileObjectAPagingFile((unsigned __int64)FileObject) || (a2->MdlFlags & 0x40) != 0 && (v14 & 0x40) != 0 )
  {
    Irp->AllocationFlags |= 0x20u;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  Irp->Flags = v14;
  CurrentThread = KeGetCurrentThread();
  v18 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 9) & 7;
  v19 = CurrentThread->Process[1].Padding[3];
  if ( v19 )
  {
    v20 = *(_DWORD *)(v19 + 1084);
    if ( v18 >= v20 )
    {
      v18 = v20;
    }
  }
  if ( v18 < 2 )
  {
    if ( CurrentThread == KeGetCurrentThread() && LODWORD(CurrentThread[1].Timer.TimerListEntry.Flink) )
    {
      v18 = 2;
    }
    else if ( (v12 & 1) == 0 || (_BYTE)v39 == 1 || ((__int64)KeGetCurrentThread()[1].Queue & 0x40) != 0 )
    {
      ++IoPagingReadLowPriorityCount;
    }
    else
    {
      ++IoPagingReadLowPriorityBumpedCount;
      v18 = 2;
    }
  }
  if ( (v12 & 2) != 0 && v18 == 2 )
  {
    v18 = 3;
  }
  v21 = Irp->Flags & 0xFFF1FFFF;
  Irp->MdlAddress = a2;
  Irp->RequestorMode = 0;
  Irp->UserIosb = a5;
  Irp->UserEvent = a4;
  Irp->Flags = v21 | ((v18 << 17) + 0x20000);
  Irp->UserBuffer = (char *)a2->StartVa + a2->ByteOffset;
  Irp->Tail.Overlay.OriginalFileObject = FileObject;
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  CurrentStackLocation[-1].MajorFunction = 3;
  CurrentStackLocation[-1].FileObject = FileObject;
  CurrentStackLocation[-1].Parameters.Read.Length = a2->ByteCount;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset = *a3;
  Thread = Irp->Tail.Overlay.Thread;
  if ( a7 )
  {
    IopSetDiskIoAttributionExtension((__int64)Irp, *(_QWORD *)(a7 + 24), (__int64)Irp->Tail.Overlay.Thread, 0);
    goto LABEL_26;
  }
  Object = Thread[1].WaitBlock[1].Object;
  v24 = 0;
  if ( Object )
  {
    if ( Thread == KeGetCurrentThread() )
    {
      goto LABEL_41;
    }
    v31 = ExAcquireSpinLockShared(&PspThreadWorkOnBehalfLock);
    Object = Thread[1].WaitBlock[1].Object;
    v32 = v31;
    if ( Object )
    {
      ObfReferenceObjectWithTag(Thread[1].WaitBlock[1].Object, 'tlfD');
      v24 = 1;
    }
    ExReleaseSpinLockShared(&PspThreadWorkOnBehalfLock, v32);
    if ( Object )
    {
LABEL_41:
      Process = (_KPROCESS *)Object[68];
LABEL_23:
      if ( Process[3].UserWaitTime )
      {
        v33 = ExAcquireSpinLockShared(&IopDiskIoAttributionLock);
        UserWaitTime = Process[3].UserWaitTime;
        if ( UserWaitTime )
        {
          v35 = *(_QWORD *)(UserWaitTime + 24);
          ExReleaseSpinLockShared(&IopDiskIoAttributionLock, v33);
          IopSetDiskIoAttributionExtension((__int64)Irp, v35, (__int64)KeGetCurrentThread(), 0);
        }
        else
        {
          ExReleaseSpinLockShared(&IopDiskIoAttributionLock, v33);
        }
      }
      goto LABEL_24;
    }
  }
  if ( Thread != KeGetCurrentThread()
    || (v25 = (__int64)Thread->ApcState.Process, (_KPROCESS *)v25 == Thread->Process)
    || (int)IopSetDiskIoAttributionFromProcess((__int64)Irp, v25) < 0 )
  {
    Process = Thread->Process;
    goto LABEL_23;
  }
LABEL_24:
  if ( v24 )
  {
    ObDereferenceObjectDeferDeleteWithTag(Object, 'tlfD');
  }
LABEL_26:
  if ( !v10 )
  {
    goto LABEL_33;
  }
  Pool2 = (_WORD *)*((_QWORD *)&Irp->Tail.CompletionKey + 10);
  if ( !Pool2 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
    if ( !Pool2 )
    {
      goto LABEL_33;
    }
    Pool2[1] = 256;
    Irp->AllocationFlags |= 0x40u;
    *((_QWORD *)&Irp->Tail.CompletionKey + 10) = Pool2;
    *Pool2 |= 1u;
    goto LABEL_32;
  }
  if ( (Irp->AllocationFlags & 0x80u) == 0 )
  {
    Pool2[1] |= 0x100u;
LABEL_32:
    *((_QWORD *)Pool2 + 7) = v10;
    goto LABEL_33;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
  if ( Pool2 )
  {
    Pool2[1] = 260;
    *((_DWORD *)Pool2 + 1) = *((_DWORD *)&Irp->Tail.CompletionKey + 20);
    AllocationFlags = Irp->AllocationFlags;
    *((_QWORD *)&Irp->Tail.CompletionKey + 10) = Pool2;
    Irp->AllocationFlags = AllocationFlags & 0x3F | 0x40;
    *Pool2 |= 1u;
    goto LABEL_32;
  }
LABEL_33:
  a5->Information = (ULONG_PTR)Irp;
  IopQueueThreadIrp((__int64)Irp);
  v28 = KeGetCurrentThread();
  if ( BYTE5(v28[1].Queue) || BYTE4(v28[1].Queue) == 1 )
  {
    v29 = KeGetCurrentThread();
    v29[1].Timer.DueTime.HighPart += (a2->ByteCount + 4095) >> 12;
  }
  return IofCallDriver(DeviceObject, Irp);
}

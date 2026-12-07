/*
 * XREFs of IoSynchronousPageWriteEx
 * Callers:
 *     IoSynchronousPageWrite
 *     IoWriteCapturedPristineTriageDumpToDedicatedDumpFile
 *     MiZeroPageWrite
 * Callees:
 *     ExAllocatePool2
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IopAllocateBackpocketIrp
 *     IopAllocateIrpExReturn
 *     IopAllocateReserveIrp
 *     IopQueueThreadIrp
 *     IopReferenceIoAttributionFromProcess
 *     IoSetDiskIoAttributionFromThread
 *     MmIsFileObjectAPagingFile
 */

NTSTATUS __fastcall IoSynchronousPageWriteEx(
        struct _FILE_OBJECT *a1,
        struct _MDL *a2,
        LARGE_INTEGER *a3,
        struct _KEVENT *a4,
        char a5,
        __int64 a6,
        struct _IO_STATUS_BLOCK *a7)
{
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  PDEVICE_OBJECT RelatedDeviceObject; // rsi
  IRP *Irp; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r8
  struct _KTHREAD *CurrentThread; // rcx
  int v16; // edx
  unsigned __int64 v17; // rax
  int v18; // eax
  unsigned int v19; // eax
  __int64 v20; // rax
  PETHREAD Thread; // rbp
  _WORD *v23; // rdi
  __int64 Process; // rcx
  LARGE_INTEGER v25; // rcx
  _WORD *v26; // rax
  struct _KTHREAD *v27; // rcx
  _WORD *Pool2; // rax
  UCHAR AllocationFlags; // al
  __int64 v30; // [rsp+40h] [rbp+8h] BYREF

  SectionObjectPointer = a1->SectionObjectPointer;
  if ( SectionObjectPointer && SectionObjectPointer->SharedCacheMap )
  {
    __incgsdword(0x8974u);
    __addgsdword(0x8978u, (a2->ByteCount + 4095) >> 12);
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject(a1);
  Irp = (IRP *)IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
  if ( Irp )
  {
LABEL_5:
    Irp->AllocationFlags |= 0x20u;
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    Irp->MdlAddress = a2;
    Irp->Flags = 67;
    CurrentThread = KeGetCurrentThread();
    v16 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 9) & 7;
    v17 = CurrentThread->Process[1].Padding[3];
    if ( v17 )
    {
      v18 = *(_DWORD *)(v17 + 1084);
      if ( v16 >= v18 )
      {
        v16 = v18;
      }
    }
    if ( v16 < 2 )
    {
      if ( CurrentThread == KeGetCurrentThread() && LODWORD(CurrentThread[1].Timer.TimerListEntry.Flink) )
      {
        v16 = 2;
      }
      else
      {
        v27 = KeGetCurrentThread();
        if ( (v27->MiscFlags & 0x400) != 0
          || v27->PreviousMode == 1
          || ((__int64)KeGetCurrentThread()[1].Queue & 0x40) != 0
          || KeGetCurrentThread()[1].TrapFrame == (_KTRAP_FRAME *)2 )
        {
          ++IoPagingWriteLowPriorityCount;
        }
        else
        {
          ++IoPagingWriteLowPriorityBumpedCount;
          v16 = 2;
        }
      }
    }
    v19 = Irp->Flags & 0xFFF1FFFF;
    Irp->RequestorMode = 0;
    Irp->UserEvent = a4;
    Irp->UserIosb = a7;
    Irp->Flags = v19 | ((v16 << 17) + 0x20000);
    Irp->UserBuffer = (char *)a2->StartVa + a2->ByteOffset;
    Irp->Tail.Overlay.OriginalFileObject = a1;
    Irp->Tail.Overlay.Thread = KeGetCurrentThread();
    CurrentStackLocation[-1].MajorFunction = 4;
    CurrentStackLocation[-1].Parameters.Read.Length = a2->ByteCount;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset = *a3;
    CurrentStackLocation[-1].Flags |= a5;
    v20 = a6;
    CurrentStackLocation[-1].FileObject = a1;
    Thread = Irp->Tail.Overlay.Thread;
    if ( !v20 )
    {
      IoSetDiskIoAttributionFromThread((__int64)Irp, Irp->Tail.Overlay.Thread);
LABEL_11:
      IopQueueThreadIrp((__int64)Irp);
      return IofCallDriver(RelatedDeviceObject, Irp);
    }
    v23 = (_WORD *)*((_QWORD *)&Irp->Tail.CompletionKey + 10);
    v30 = *(_QWORD *)(v20 + 24);
    if ( v23 )
    {
      if ( (Irp->AllocationFlags & 0x80u) == 0 )
      {
        v23[1] |= 0x40u;
        goto LABEL_19;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
      v23 = Pool2;
      if ( Pool2 )
      {
        Pool2[1] = 68;
        *((_DWORD *)Pool2 + 1) = *((_DWORD *)&Irp->Tail.CompletionKey + 20);
        AllocationFlags = Irp->AllocationFlags;
        *((_QWORD *)&Irp->Tail.CompletionKey + 10) = v23;
        Irp->AllocationFlags = AllocationFlags & 0x3F | 0x40;
        *v23 |= 1u;
        goto LABEL_19;
      }
    }
    else
    {
      v26 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
      v23 = v26;
      if ( v26 )
      {
        v26[1] = 64;
        Irp->AllocationFlags |= 0x40u;
        *((_QWORD *)&Irp->Tail.CompletionKey + 10) = v26;
        *v26 |= 1u;
        goto LABEL_19;
      }
    }
    if ( !v23 )
    {
      goto LABEL_11;
    }
LABEL_19:
    Process = (__int64)Thread->Process;
    if ( (*(_DWORD *)(Process + 1532) & 0x1000) != 0 && *(_QWORD *)(Process + 672) )
    {
      if ( *(_QWORD *)(*(_QWORD *)(Process + 672) + 1584LL) )
      {
        IopReferenceIoAttributionFromProcess(Process, 1, &v30);
      }
    }
    *((_QWORD *)v23 + 2) = v30;
    goto LABEL_11;
  }
  if ( MmIsFileObjectAPagingFile((unsigned __int64)a1) )
  {
    _InterlockedIncrement(&IoSynchronousPageWriteIrpAllocationFailure);
    Irp = IopAllocateReserveIrp(v25, RelatedDeviceObject->StackSize, 1);
    if ( Irp )
    {
      goto LABEL_5;
    }
  }
  else
  {
    _InterlockedIncrement(&IoSynchronousPageWriteNonPagefileIrpAllocationFailure);
    Irp = (IRP *)IopAllocateBackpocketIrp((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
    if ( Irp )
    {
      goto LABEL_5;
    }
  }
  return STATUS_INSUFFICIENT_RESOURCES;
}

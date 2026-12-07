/*
 * XREFs of MiSynchronousPageWrite
 * Callers:
 *     MiZeroPageFileFirstPage
 * Callees:
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IopAllocateBackpocketIrp
 *     IopAllocateIrpExReturn
 *     IopAllocateReserveIrp
 *     IopQueueThreadIrp
 *     IopSetDiskIoAttributionExtension
 *     IoSetDiskIoAttributionFromThread
 *     MmIsFileObjectAPagingFile
 *     PsGetBaseIoPriorityThread
 */

NTSTATUS __fastcall MiSynchronousPageWrite(
        struct _FILE_OBJECT *a1,
        __int64 a2,
        _QWORD *a3,
        _SLIST_ENTRY *a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  PDEVICE_OBJECT RelatedDeviceObject; // rdi
  __int64 v13; // rdx
  _SLIST_ENTRY *Irp; // rbx
  __int64 v15; // r9
  struct _KTHREAD *CurrentThread; // rcx
  int BaseIoPriorityThread; // edx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v20; // eax
  struct _KTHREAD *v22; // rcx
  LARGE_INTEGER v23; // rcx
  _SLIST_ENTRY *ReserveIrp; // rax

  SectionObjectPointer = a1->SectionObjectPointer;
  if ( SectionObjectPointer && SectionObjectPointer->SharedCacheMap )
  {
    __incgsdword(0x8974u);
    __addgsdword(0x8978u, (unsigned int)(*(_DWORD *)(a2 + 40) + 4095) >> 12);
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject(a1);
  Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
  if ( !Irp )
  {
    if ( MmIsFileObjectAPagingFile((unsigned __int64)a1) )
    {
      _InterlockedIncrement(&IoSynchronousPageWriteIrpAllocationFailure);
      ReserveIrp = (_SLIST_ENTRY *)IopAllocateReserveIrp(v23, RelatedDeviceObject->StackSize, 1);
    }
    else
    {
      _InterlockedIncrement(&IoSynchronousPageWriteNonPagefileIrpAllocationFailure);
      ReserveIrp = IopAllocateBackpocketIrp((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
    }
    Irp = ReserveIrp;
    if ( !ReserveIrp )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  HIBYTE(Irp[4].Next) |= 0x20u;
  v15 = *((_QWORD *)&Irp[11].Next + 1);
  *((_QWORD *)&Irp->Next + 1) = a2;
  LODWORD(Irp[1].Next) = 67;
  CurrentThread = KeGetCurrentThread();
  BaseIoPriorityThread = PsGetBaseIoPriorityThread((__int64)CurrentThread, v13, (__int64)CurrentThread, v15);
  if ( BaseIoPriorityThread < 2 )
  {
    if ( (struct _KTHREAD *)v18 == KeGetCurrentThread() && *(_DWORD *)(v18 + 1504) )
    {
      BaseIoPriorityThread = 2;
    }
    else
    {
      v22 = KeGetCurrentThread();
      if ( (v22->MiscFlags & 0x400) != 0
        || v22->PreviousMode == 1
        || ((__int64)KeGetCurrentThread()[1].Queue & 0x40) != 0
        || KeGetCurrentThread()[1].TrapFrame == (_KTRAP_FRAME *)2 )
      {
        ++IoPagingWriteLowPriorityCount;
      }
      else
      {
        ++IoPagingWriteLowPriorityBumpedCount;
        BaseIoPriorityThread = 2;
      }
    }
  }
  v20 = (__int64)Irp[1].Next & 0xFFF1FFFF;
  LOBYTE(Irp[4].Next) = 0;
  Irp[5].Next = a4;
  *((_QWORD *)&Irp[4].Next + 1) = a7;
  LODWORD(Irp[1].Next) = v20 | ((BaseIoPriorityThread << 17) + 0x20000);
  Irp[7].Next = (_SLIST_ENTRY *)(*(_QWORD *)(a2 + 32) + *(unsigned int *)(a2 + 44));
  Irp[12].Next = (_SLIST_ENTRY *)a1;
  *((_QWORD *)&Irp[9].Next + 1) = KeGetCurrentThread();
  *(_BYTE *)(v19 - 72) = 4;
  *(_DWORD *)(v19 - 64) = *(_DWORD *)(a2 + 40);
  *(_QWORD *)(v19 - 48) = *a3;
  *(_BYTE *)(v19 - 70) |= a5;
  *(_QWORD *)(v19 - 24) = a1;
  if ( a6 )
  {
    IopSetDiskIoAttributionExtension((__int64)Irp, *(_QWORD *)(a6 + 24), *((_QWORD *)&Irp[9].Next + 1), 0);
  }
  else
  {
    IoSetDiskIoAttributionFromThread((__int64)Irp, *((struct _KTHREAD **)&Irp[9].Next + 1));
  }
  IopQueueThreadIrp((__int64)Irp);
  return IofCallDriver(RelatedDeviceObject, (PIRP)Irp);
}

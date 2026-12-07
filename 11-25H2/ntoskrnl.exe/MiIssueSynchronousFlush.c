/*
 * XREFs of MiIssueSynchronousFlush
 * Callers:
 *     MiFlushSection
 * Callees:
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IopAllocateBackpocketIrp
 *     IopAllocateIrpExReturn
 *     IopAllocateReserveIrp
 *     IopQueueThreadIrp
 *     IopSetDiskIoAttributionExtension
 *     IoSetDiskIoAttributionFromThread
 *     KeWaitForSingleObject
 *     MmIsFileObjectAPagingFile
 */

int __fastcall MiIssueSynchronousFlush(struct _FILE_OBJECT *a1, __int64 a2, __int64 a3, char a4, __int64 a5, int *a6)
{
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  PDEVICE_OBJECT RelatedDeviceObject; // rdi
  _SLIST_ENTRY *Irp; // rbx
  __int64 v13; // r8
  struct _KTHREAD *CurrentThread; // rcx
  int v15; // edx
  unsigned __int64 v16; // rax
  int v17; // eax
  int Next; // eax
  int v19; // eax
  int result; // eax
  LARGE_INTEGER v21; // rcx
  _SLIST_ENTRY *BackpocketIrp; // rax
  struct _KTHREAD *v23; // rcx
  _DWORD Object[2]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v25[3]; // [rsp+38h] [rbp-30h] BYREF

  Object[1] = 0;
  Object[0] = 393216;
  v25[1] = v25;
  v25[0] = v25;
  SectionObjectPointer = a1->SectionObjectPointer;
  if ( SectionObjectPointer && SectionObjectPointer->SharedCacheMap )
  {
    __incgsdword(0x8974u);
    __addgsdword(0x8978u, (unsigned int)(*(_DWORD *)(a2 + 40) + 4095) >> 12);
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject(a1);
  Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
  if ( Irp
    || (!MmIsFileObjectAPagingFile((unsigned __int64)a1)
      ? (_InterlockedIncrement(&IoSynchronousPageWriteNonPagefileIrpAllocationFailure),
         BackpocketIrp = IopAllocateBackpocketIrp((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0))
      : (_InterlockedIncrement(&IoSynchronousPageWriteIrpAllocationFailure),
         BackpocketIrp = (_SLIST_ENTRY *)IopAllocateReserveIrp(v21, RelatedDeviceObject->StackSize, 1)),
        (Irp = BackpocketIrp) != 0LL) )
  {
    HIBYTE(Irp[4].Next) |= 0x20u;
    v13 = *((_QWORD *)&Irp[11].Next + 1);
    *((_QWORD *)&Irp->Next + 1) = a2;
    LODWORD(Irp[1].Next) = 67;
    CurrentThread = KeGetCurrentThread();
    v15 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 9) & 7;
    v16 = CurrentThread->Process[1].Padding[3];
    if ( v16 )
    {
      v17 = *(_DWORD *)(v16 + 1084);
      if ( v15 >= v17 )
      {
        v15 = v17;
      }
    }
    if ( v15 < 2 )
    {
      if ( CurrentThread == KeGetCurrentThread() && LODWORD(CurrentThread[1].Timer.TimerListEntry.Flink) )
      {
        v15 = 2;
      }
      else
      {
        v23 = KeGetCurrentThread();
        if ( (v23->MiscFlags & 0x400) != 0
          || v23->PreviousMode == 1
          || ((__int64)KeGetCurrentThread()[1].Queue & 0x40) != 0
          || KeGetCurrentThread()[1].TrapFrame == (_KTRAP_FRAME *)2 )
        {
          ++IoPagingWriteLowPriorityCount;
        }
        else
        {
          ++IoPagingWriteLowPriorityBumpedCount;
          v15 = 2;
        }
      }
    }
    Next = (int)Irp[1].Next;
    LOBYTE(Irp[4].Next) = 0;
    *((_QWORD *)&Irp[4].Next + 1) = a6;
    Irp[5].Next = (_SLIST_ENTRY *)Object;
    LODWORD(Irp[1].Next) = Next & 0xFFF1FFFF | ((v15 << 17) + 0x20000);
    Irp[7].Next = (_SLIST_ENTRY *)(*(_QWORD *)(a2 + 32) + *(unsigned int *)(a2 + 44));
    Irp[12].Next = (_SLIST_ENTRY *)a1;
    *((_QWORD *)&Irp[9].Next + 1) = KeGetCurrentThread();
    *(_BYTE *)(v13 - 72) = 4;
    v19 = *(_DWORD *)(a2 + 40);
    *(_BYTE *)(v13 - 70) |= a4;
    *(_DWORD *)(v13 - 64) = v19;
    *(_QWORD *)(v13 - 48) = a3;
    *(_QWORD *)(v13 - 24) = a1;
    if ( a5 )
    {
      IopSetDiskIoAttributionExtension((__int64)Irp, *(_QWORD *)(a5 + 24), *((_QWORD *)&Irp[9].Next + 1), 0);
    }
    else
    {
      IoSetDiskIoAttributionFromThread((__int64)Irp, *((struct _KTHREAD **)&Irp[9].Next + 1));
    }
    IopQueueThreadIrp((__int64)Irp);
    result = IofCallDriver(RelatedDeviceObject, (PIRP)Irp);
    if ( result >= 0 )
    {
      return KeWaitForSingleObject(Object, WrPageOut, 0, 0, 0LL);
    }
  }
  else
  {
    result = -1073741670;
  }
  *a6 = result;
  return result;
}

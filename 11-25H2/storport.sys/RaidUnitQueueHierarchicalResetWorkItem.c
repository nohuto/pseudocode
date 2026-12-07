/*
 * XREFs of RaidUnitQueueHierarchicalResetWorkItem
 * Callers:
 *     RaidUnitRequestTimeout
 *     RaUnitSetUnresponsiveAttribute
 * Callees:
 *     <none>
 */

bool __fastcall RaidUnitQueueHierarchicalResetWorkItem(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx
  _IO_WORKITEM *WorkItem; // rdi
  unsigned int v5; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_DEVICE_OBJECT **)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  WorkItem = IoAllocateWorkItem(v2);
  if ( !WorkItem )
  {
    return *(_QWORD *)(a1 + 1896) != 0LL;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 1920), &LockHandle);
  if ( *(_QWORD *)(a1 + 1896) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IoFreeWorkItem(WorkItem);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 1032));
    v5 = *(_DWORD *)(a1 + 1392);
    *(_QWORD *)(a1 + 1896) = WorkItem;
    if ( v5 < 0x1E )
    {
      v5 = 30;
    }
    *(_DWORD *)(a1 + 1908) = 0;
    *(_DWORD *)(a1 + 1904) = 4 * v5 + 42;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IoQueueWorkItem(WorkItem, RaidHierarchicalResetWorkRoutine, CriticalWorkQueue, WorkItem);
  }
  return 1;
}

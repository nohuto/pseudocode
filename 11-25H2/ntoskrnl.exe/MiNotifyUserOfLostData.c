/*
 * XREFs of MiNotifyUserOfLostData
 * Callers:
 *     MiDeleteCachedSubsection
 *     MiWriteComplete
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExQueueWorkItem
 *     Feature_1992713530__private_IsEnabledDeviceUsageNoInline
 *     MiAllocatePool
 *     MiReferenceControlAreaFileWithTag
 *     MiReleaseSpinLockExclusive
 *     ObFastReferenceObjectLocked
 */

__int64 __fastcall MiNotifyUserOfLostData(__int64 a1, int a2)
{
  int v4; // ebx
  KIRQL v5; // al
  int v6; // r8d
  _WORK_QUEUE_ITEM *Pool; // rax
  _WORK_QUEUE_ITEM *v8; // rbx
  ULONG_PTR v9; // rax

  v4 = 0;
  v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  v6 = *(_DWORD *)(a1 + 56);
  if ( (v6 & 0x800) == 0 )
  {
    v4 = 1;
    *(_DWORD *)(a1 + 56) = v6 | 0x800;
  }
  MiReleaseSpinLockExclusive((_DWORD *)(a1 + 72), v5);
  if ( !v4 )
  {
    return 0LL;
  }
  Pool = (_WORK_QUEUE_ITEM *)MiAllocatePool(0x40uLL, 0x38uLL, 1885629773);
  v8 = Pool;
  if ( !Pool )
  {
    return 0LL;
  }
  LODWORD(Pool[1].List.Blink) = a2;
  if ( (unsigned int)Feature_1992713530__private_IsEnabledDeviceUsageNoInline() )
  {
    v9 = MiReferenceControlAreaFileWithTag(a1, 0x63536D4Du, 0);
  }
  else
  {
    v9 = ObFastReferenceObjectLocked((_QWORD *)(a1 + 64), 0x63536D4Du);
  }
  v8->List.Flink = 0LL;
  v8->WorkerRoutine = (void (__fastcall *)(void *))MiLdwPopupWorker;
  v8[1].List.Flink = (struct _LIST_ENTRY *)v9;
  LOBYTE(v8[1].WorkerRoutine) = 1;
  v8->Parameter = v8;
  ExQueueWorkItem(v8, DelayedWorkQueue);
  return 1LL;
}

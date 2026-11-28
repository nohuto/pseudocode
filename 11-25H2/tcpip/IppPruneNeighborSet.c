/*
 * XREFs of IppPruneNeighborSet @ 0x140111CBC
 * Callers:
 *     IppNeighborSetTimeout @ 0x140046A10 (IppNeighborSetTimeout.c)
 * Callees:
 *     IppPruneNeighborSetUnderLock @ 0x140043C94 (IppPruneNeighborSetUnderLock.c)
 *     IppNeighborSetNeedsPruning @ 0x140046DCC (IppNeighborSetNeedsPruning.c)
 */

void __fastcall IppPruneNeighborSet(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx
  __int64 v5; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 312;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = *(_QWORD *)(v3 + 32);
  if ( IppNeighborSetNeedsPruning(v3) )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &LockHandle);
    while ( *(_DWORD *)(v5 + 8) )
      ;
    IppPruneNeighborSetUnderLock(a1, a2, 1);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}

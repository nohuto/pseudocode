/*
 * XREFs of IppFindOrCreateNeighbor @ 0x14000CF5C
 * Callers:
 *     IppRedirectPath @ 0x14012585C (IppRedirectPath.c)
 *     IppCommitSetAllMfeParameters @ 0x1401843CC (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     IppFindOrCreateNeighborUnderLock @ 0x14000DFE0 (IppFindOrCreateNeighborUnderLock.c)
 */

__int64 __fastcall IppFindOrCreateNeighbor(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rbx
  __int64 NeighborUnderLock; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = a1 + 296;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 296), &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  NeighborUnderLock = IppFindOrCreateNeighborUnderLock(a1, a2, a3, a4);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return NeighborUnderLock;
}

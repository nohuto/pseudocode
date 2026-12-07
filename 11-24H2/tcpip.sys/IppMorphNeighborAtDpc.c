/*
 * XREFs of IppMorphNeighborAtDpc
 * Callers:
 *     IppCreateBroadcastAddressForRoute
 *     IppDeleteBroadcastAddressForRoute
 * Callees:
 *     IppDereferenceNeighbor
 *     IppFindNeighborUnderNSLock
 *     IppInvalidateDestinationCache
 *     IppResetNeighborUnderLock
 */

void __fastcall IppMorphNeighborAtDpc(__int64 *a1, const void *a2, int a3)
{
  _QWORD *v3; // rbx
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  _LIST_ENTRY **v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 37;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 37, &LockHandle);
  while ( *((_DWORD *)v3 + 2) )
  {
    ;
  }
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(a1, 0LL, a2);
  v8 = NeighborUnderNSLock;
  if ( NeighborUnderNSLock && *((_DWORD *)NeighborUnderNSLock + 6) != a3 )
  {
    *((_DWORD *)NeighborUnderNSLock + 6) = a3;
    IppDereferenceNeighbor((volatile signed __int64 *)NeighborUnderNSLock);
    IppResetNeighborUnderLock(v8, 0, 0LL, 67);
    IppInvalidateDestinationCache(*a1, v9, v10);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}

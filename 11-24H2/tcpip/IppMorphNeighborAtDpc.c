/*
 * XREFs of IppMorphNeighborAtDpc @ 0x140098710
 * Callers:
 *     IppCreateBroadcastAddressForRoute @ 0x1400985AC (IppCreateBroadcastAddressForRoute.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x14011B554 (IppDeleteBroadcastAddressForRoute.c)
 * Callees:
 *     IppFindNeighborUnderNSLock @ 0x14000DE00 (IppFindNeighborUnderNSLock.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppResetNeighborUnderLock @ 0x140099920 (IppResetNeighborUnderLock.c)
 *     IppInvalidateDestinationCache @ 0x1400D81C8 (IppInvalidateDestinationCache.c)
 */

void __fastcall IppMorphNeighborAtDpc(_QWORD *a1, const void *a2, int a3)
{
  _QWORD *v3; // rbx
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  _LIST_ENTRY **v8; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 37;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(a1 + 37, &LockHandle);
  while ( *((_DWORD *)v3 + 2) )
    ;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(a1, 0LL, a2);
  v8 = NeighborUnderNSLock;
  if ( NeighborUnderNSLock && *((_DWORD *)NeighborUnderNSLock + 6) != a3 )
  {
    *((_DWORD *)NeighborUnderNSLock + 6) = a3;
    IppDereferenceNeighbor((volatile signed __int64 *)NeighborUnderNSLock);
    IppResetNeighborUnderLock(v8);
    IppInvalidateDestinationCache(*a1);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}

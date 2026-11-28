/*
 * XREFs of IppFindOrCreateNeighborAtDpc @ 0x14000DD00
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppValidateSetAllRouteParameters @ 0x14009517C (IppValidateSetAllRouteParameters.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1400D7E84 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400D8AC0 (IpGetAllResolveNeighborParameters.c)
 * Callees:
 *     IppFindNeighborUnderNSLock @ 0x14000DE00 (IppFindNeighborUnderNSLock.c)
 *     IppInitializeNeighbor @ 0x14000E1E8 (IppInitializeNeighbor.c)
 *     IppCreateNeighbor @ 0x14000E304 (IppCreateNeighbor.c)
 */

__int64 __fastcall IppFindOrCreateNeighborAtDpc(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v8; // edi
  __int64 NeighborUnderNSLock; // rbx
  void *Neighbor; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 296), &LockHandle);
  while ( *(_DWORD *)(a1 + 304) )
    ;
  v8 = 1;
  if ( a4 != 2 )
    v8 = a4;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(a1, a2, a3);
  if ( !NeighborUnderNSLock )
  {
    if ( v8 == 3 && (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) == 0 )
    {
      NeighborUnderNSLock = 0LL;
    }
    else
    {
      Neighbor = (void *)IppCreateNeighbor(a1);
      NeighborUnderNSLock = (__int64)Neighbor;
      if ( Neighbor )
        NeighborUnderNSLock = IppInitializeNeighbor(Neighbor);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return NeighborUnderNSLock;
}

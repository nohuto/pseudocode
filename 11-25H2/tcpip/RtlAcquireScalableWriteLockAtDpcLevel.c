/*
 * XREFs of RtlAcquireScalableWriteLockAtDpcLevel @ 0x1400F2EC0
 * Callers:
 *     IppRouteSetTimeout @ 0x140045AB4 (IppRouteSetTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D3480 (IppHandleNeighborAdvertisement.c)
 *     IppCreateForwardPath @ 0x140135918 (IppCreateForwardPath.c)
 *     Ipv6pRouterPref64GetNextExpirationTick @ 0x1401962E4 (Ipv6pRouterPref64GetNextExpirationTick.c)
 *     Ipv6pRouterPref64Timeout @ 0x14019637C (Ipv6pRouterPref64Timeout.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableWriteLockAtDpcLevel(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  int v3; // edx
  _DWORD *v4; // rax

  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1, a2);
  v3 = 0;
  if ( *(int *)(a1 + 8) >= 0 )
  {
    v4 = (_DWORD *)(a1 + 64);
    do
    {
      while ( *v4 )
        ;
      ++v3;
      v4 += 16;
    }
    while ( v3 <= *(_DWORD *)(a1 + 8) );
  }
}

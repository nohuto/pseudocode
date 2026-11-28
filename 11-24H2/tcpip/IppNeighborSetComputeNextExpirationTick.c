/*
 * XREFs of IppNeighborSetComputeNextExpirationTick @ 0x140042E60
 * Callers:
 *     IppNeighborSetStartOrContinueTimer @ 0x1400425D8 (IppNeighborSetStartOrContinueTimer.c)
 *     Ipv4pInterfaceSetGetNextExpirationTick @ 0x140042A50 (Ipv4pInterfaceSetGetNextExpirationTick.c)
 *     IppNeighborSetGetNextExpirationTick @ 0x140042E1C (IppNeighborSetGetNextExpirationTick.c)
 * Callees:
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x140043040 (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 */

__int64 __fastcall IppNeighborSetComputeNextExpirationTick(_QWORD *a1, int a2)
{
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // eax
  unsigned int v4; // r9d

  if ( *(_DWORD *)(a1[4] + 88LL) > *(_DWORD *)(a1[4] + 92LL) || a1[2] )
  {
    v4 = a2 + 1;
    if ( a2 == -1 )
      return 1;
  }
  else
  {
    NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(a1[3]);
    v4 = NextExpirationTickAndTryToSuspendTimerWheel;
    if ( NextExpirationTickAndTryToSuspendTimerWheel )
    {
      if ( (int)(NextExpirationTickAndTryToSuspendTimerWheel - a2) <= 0 )
      {
        v4 = 1;
        if ( a2 != -1 )
          return (unsigned int)(a2 + 1);
      }
    }
  }
  return v4;
}

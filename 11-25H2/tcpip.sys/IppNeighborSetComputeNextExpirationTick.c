/*
 * XREFs of IppNeighborSetComputeNextExpirationTick
 * Callers:
 *     IppNeighborSetGetNextExpirationTick
 *     IppNeighborSetStartOrContinueTimer
 *     Ipv4pInterfaceSetGetNextExpirationTick
 * Callees:
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel
 */

__int64 __fastcall IppNeighborSetComputeNextExpirationTick(_QWORD *a1, int a2)
{
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // eax
  unsigned int v4; // r9d

  if ( *(_DWORD *)(a1[4] + 88LL) > *(_DWORD *)(a1[4] + 92LL) || a1[2] )
  {
    v4 = a2 + 1;
    if ( a2 == -1 )
    {
      return 1;
    }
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
        {
          return (unsigned int)(a2 + 1);
        }
      }
    }
  }
  return v4;
}

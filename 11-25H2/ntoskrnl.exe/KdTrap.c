/*
 * XREFs of KdTrap
 * Callers:
 *     KiDispatchException
 * Callees:
 *     KdpStub
 *     KdpTrap
 */

char __fastcall KdTrap(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, char a6)
{
  if ( KdpDebugRoutineSelect )
  {
    return KdpTrap(a1, a2, a3, a4, a5, a6);
  }
  else
  {
    return KdpStub(a1, a2, a3, a4, a5, a6);
  }
}

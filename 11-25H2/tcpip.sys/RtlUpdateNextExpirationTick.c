/*
 * XREFs of RtlUpdateNextExpirationTick
 * Callers:
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer
 *     IppUpdateSitePrefixTimer
 *     Ipv6pRouterSolicitationTimeout
 *     TcpArmGlobalTimer
 *     TcpPartitionGetNextExpirationTick
 *     TcpPeriodicTimeoutHandler
 *     TcpRestartTimer
 * Callees:
 *     <none>
 */

char __fastcall RtlUpdateNextExpirationTick(_DWORD *a1, int a2)
{
  char v2; // r8

  v2 = 0;
  if ( a2 && (!*a1 || a2 - *a1 < 0) )
  {
    *a1 = a2;
    return 1;
  }
  return v2;
}

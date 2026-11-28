/*
 * XREFs of RtlUpdateNextExpirationTick @ 0x1400B69F4
 * Callers:
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x140044328 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppUpdateSitePrefixTimer @ 0x14004B538 (IppUpdateSitePrefixTimer.c)
 *     TcpPeriodicTimeoutHandler @ 0x1400B5FE0 (TcpPeriodicTimeoutHandler.c)
 *     TcpPartitionGetNextExpirationTick @ 0x1400B6C00 (TcpPartitionGetNextExpirationTick.c)
 *     TcpRestartTimer @ 0x1400BD8BC (TcpRestartTimer.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x140116B60 (Ipv6pRouterSolicitationTimeout.c)
 *     TcpArmGlobalTimer @ 0x140117E64 (TcpArmGlobalTimer.c)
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

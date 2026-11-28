/*
 * XREFs of RtlUpdateNextExpirationTick @ 0x1400B6634
 * Callers:
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x140044328 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppUpdateSitePrefixTimer @ 0x14004B498 (IppUpdateSitePrefixTimer.c)
 *     TcpPeriodicTimeoutHandler @ 0x1400B5C20 (TcpPeriodicTimeoutHandler.c)
 *     TcpPartitionGetNextExpirationTick @ 0x1400B6840 (TcpPartitionGetNextExpirationTick.c)
 *     TcpRestartTimer @ 0x1400BD4FC (TcpRestartTimer.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1401168C0 (Ipv6pRouterSolicitationTimeout.c)
 *     TcpArmGlobalTimer @ 0x140117BC4 (TcpArmGlobalTimer.c)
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

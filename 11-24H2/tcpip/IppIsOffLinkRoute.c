/*
 * XREFs of IppIsOffLinkRoute @ 0x140077330
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x140076FB4 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IppDetectGatewayReachability @ 0x140096E28 (IppDetectGatewayReachability.c)
 *     IpNlpSuspectPathReachability @ 0x14013DA40 (IpNlpSuspectPathReachability.c)
 *     IppSetAllRouteState @ 0x14017A104 (IppSetAllRouteState.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsOffLinkRoute(__int64 a1)
{
  return *(_QWORD *)(a1 + 160) && (*(_BYTE *)(a1 + 28) & 1) == 0;
}

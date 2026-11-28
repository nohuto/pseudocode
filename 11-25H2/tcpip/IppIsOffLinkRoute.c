/*
 * XREFs of IppIsOffLinkRoute @ 0x140077370
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x140076FF4 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IppDetectGatewayReachability @ 0x1400971E8 (IppDetectGatewayReachability.c)
 *     IpNlpSuspectPathReachability @ 0x14013DBD0 (IpNlpSuspectPathReachability.c)
 *     IppSetAllRouteState @ 0x140179EF4 (IppSetAllRouteState.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsOffLinkRoute(__int64 a1)
{
  return *(_QWORD *)(a1 + 160) && (*(_BYTE *)(a1 + 28) & 1) == 0;
}

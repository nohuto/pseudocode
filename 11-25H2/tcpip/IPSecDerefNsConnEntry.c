/*
 * XREFs of IPSecDerefNsConnEntry @ 0x14027E2CC
 * Callers:
 *     IpSecShouldReclassifyPacketOutbound @ 0x1400730D0 (IpSecShouldReclassifyPacketOutbound.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1400E616C (IPsecGetNattWireRemotePortOutbound.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E6DE0 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPSecDeleteNsConnEntry @ 0x14018B530 (IPSecDeleteNsConnEntry.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x14027CB54 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x14027FD50 (IPSecTranslateOutboundSecurePacketList.c)
 * Callees:
 *     ReferenceRemove @ 0x140108FAC (ReferenceRemove.c)
 *     WfpFreeToNPagedLookAsideList @ 0x14010F6C4 (WfpFreeToNPagedLookAsideList.c)
 */

unsigned __int64 __fastcall IPSecDerefNsConnEntry(__int64 a1, PVOID *a2)
{
  unsigned __int64 result; // rax

  result = ReferenceRemove(a1, (volatile signed __int32 *)*a2 + 20);
  if ( !(_DWORD)result )
  {
    result = WfpFreeToNPagedLookAsideList(&gIPSecConnentryLookaside, a2);
    *a2 = 0LL;
  }
  return result;
}

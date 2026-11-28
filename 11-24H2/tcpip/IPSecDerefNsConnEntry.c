/*
 * XREFs of IPSecDerefNsConnEntry @ 0x14027E2CC
 * Callers:
 *     IpSecShouldReclassifyPacketOutbound @ 0x140073090 (IpSecShouldReclassifyPacketOutbound.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1400E64BC (IPsecGetNattWireRemotePortOutbound.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E7130 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPSecDeleteNsConnEntry @ 0x14018B740 (IPSecDeleteNsConnEntry.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x14027CB54 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x14027FD50 (IPSecTranslateOutboundSecurePacketList.c)
 * Callees:
 *     ReferenceRemove @ 0x140108D0C (ReferenceRemove.c)
 *     WfpFreeToNPagedLookAsideList @ 0x14010F424 (WfpFreeToNPagedLookAsideList.c)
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

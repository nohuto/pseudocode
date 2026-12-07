/*
 * XREFs of IPSecGetNsConnEntryFromInboundContext
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext
 *     IPsecGetNattWireRemotePortInbound
 *     IpSecShouldReclassifyPacketInbound
 *     ProcessInboundTransportLayerClassify
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNsConnEntryFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}

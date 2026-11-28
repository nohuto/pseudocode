/*
 * XREFs of IPSecGetNsConnEntryFromInboundContext @ 0x14027E6C8
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1400CE598 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1400E5420 (IpSecShouldReclassifyPacketInbound.c)
 *     ProcessInboundTransportLayerClassify @ 0x14012DFF8 (ProcessInboundTransportLayerClassify.c)
 *     IPsecGetNattWireRemotePortInbound @ 0x140141C94 (IPsecGetNattWireRemotePortInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNsConnEntryFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}

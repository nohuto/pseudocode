/*
 * XREFs of IsUdpPacketGoingToConnectedPeer @ 0x140106B74
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1400555BC (ProcessALEForTransportPacket.c)
 *     WfpProcessOutTransportStackIndication @ 0x140055C90 (WfpProcessOutTransportStackIndication.c)
 *     WfpTlShimInspectOutboundNetworkConnection @ 0x14011E738 (WfpTlShimInspectOutboundNetworkConnection.c)
 * Callees:
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

bool __fastcall IsUdpPacketGoingToConnectedPeer(__int64 a1, const void *a2, __int16 a3, unsigned __int16 a4)
{
  __int64 v8; // rdx
  const void *v9; // rdx
  size_t v10; // r8

  v8 = *(_QWORD *)(a1 + 296);
  if ( !v8 )
    return 0;
  v9 = *(const void **)(v8 + 16);
  v10 = 4LL;
  if ( a3 != 2 )
    v10 = 16LL;
  return !memcmp(a2, v9, v10) && *(_WORD *)(a1 + 280) == a4;
}

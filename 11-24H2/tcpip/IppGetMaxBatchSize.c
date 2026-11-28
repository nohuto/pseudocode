/*
 * XREFs of IppGetMaxBatchSize @ 0x140141FE4
 * Callers:
 *     IPSecNlReceiveDeTunneledDatagram @ 0x14026AB7C (IPSecNlReceiveDeTunneledDatagram.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x14027F334 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     <none>
 */

__int64 IppGetMaxBatchSize()
{
  return (unsigned int)IppMaxBatchSize;
}

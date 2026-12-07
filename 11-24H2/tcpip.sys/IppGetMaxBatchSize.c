/*
 * XREFs of IppGetMaxBatchSize
 * Callers:
 *     IPSecNlReceiveDeTunneledDatagram
 *     IpSecOutboundPktTunnelProcessingCommon
 * Callees:
 *     <none>
 */

__int64 IppGetMaxBatchSize()
{
  return (unsigned int)IppMaxBatchSize;
}

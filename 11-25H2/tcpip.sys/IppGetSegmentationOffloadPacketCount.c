/*
 * XREFs of IppGetSegmentationOffloadPacketCount
 * Callers:
 *     IppGetPacketCount
 *     IppPacketizeDatagrams
 *     IppSlowSendDatagrams
 *     IpSecAhInitOutbound
 *     IPSecDoCommonPerPacketInitOutboundProcessing
 *     IpSecEspInitOutbound
 *     IPSecGetCryptoProcessedLength
 *     Ipv4pFillProtocolHeader
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetSegmentationOffloadPacketCount(__int64 a1)
{
  __int64 v1; // r8

  v1 = *(_QWORD *)(a1 + 160);
  if ( !v1 )
  {
    LODWORD(v1) = *(_DWORD *)(a1 + 320);
  }
  return (((unsigned int)v1 & 0xFFFFF) + *(_DWORD *)(*(_QWORD *)(a1 + 8) + 84LL) - 1) / ((unsigned int)v1 & 0xFFFFF);
}

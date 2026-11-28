/*
 * XREFs of IppGetSegmentationOffloadPacketCount @ 0x140002C70
 * Callers:
 *     IppGetPacketCount @ 0x140002C30 (IppGetPacketCount.c)
 *     Ipv4pFillProtocolHeader @ 0x1400036E0 (Ipv4pFillProtocolHeader.c)
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 *     IppSlowSendDatagrams @ 0x14008FD10 (IppSlowSendDatagrams.c)
 *     IpSecAhInitOutbound @ 0x140269E7C (IpSecAhInitOutbound.c)
 *     IPSecGetCryptoProcessedLength @ 0x14026DA74 (IPSecGetCryptoProcessedLength.c)
 *     IpSecEspInitOutbound @ 0x1402758F0 (IpSecEspInitOutbound.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x140275ED0 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetSegmentationOffloadPacketCount(__int64 a1)
{
  __int64 v1; // r8

  v1 = *(_QWORD *)(a1 + 160);
  if ( !v1 )
    LODWORD(v1) = *(_DWORD *)(a1 + 320);
  return (((unsigned int)v1 & 0xFFFFF) + *(_DWORD *)(*(_QWORD *)(a1 + 8) + 84LL) - 1) / ((unsigned int)v1 & 0xFFFFF);
}

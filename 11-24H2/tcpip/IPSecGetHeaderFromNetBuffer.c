/*
 * XREFs of IPSecGetHeaderFromNetBuffer @ 0x14011311C
 * Callers:
 *     IPSecNsProcessInboundSecurePacket @ 0x140275474 (IPSecNsProcessInboundSecurePacket.c)
 *     IPSecNsProcessOutboundSecurePacketList @ 0x14027D1E0 (IPSecNsProcessOutboundSecurePacketList.c)
 * Callees:
 *     IPSecGetIcmpHeaderFromNetBuffer @ 0x140264A50 (IPSecGetIcmpHeaderFromNetBuffer.c)
 *     IPSecGetUdpHeaderFromNetBuffer @ 0x14027E338 (IPSecGetUdpHeaderFromNetBuffer.c)
 *     IPSecGetTcpHeaderFromNetBuffer @ 0x14027FB04 (IPSecGetTcpHeaderFromNetBuffer.c)
 */

__int64 __fastcall IPSecGetHeaderFromNetBuffer(int a1, __int64 a2, __int64 a3, __int64 *a4)
{
  int v5; // ecx
  __int64 result; // rax

  v5 = a1 - 1;
  if ( v5 )
  {
    if ( v5 == 5 )
      result = IPSecGetTcpHeaderFromNetBuffer(a2, a3);
    else
      result = IPSecGetUdpHeaderFromNetBuffer(a2, a3);
  }
  else
  {
    result = IPSecGetIcmpHeaderFromNetBuffer(a2, a3);
  }
  *a4 = result;
  return result;
}

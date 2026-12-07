/*
 * XREFs of IPSecGetHeaderFromNetBuffer
 * Callers:
 *     IPSecNsProcessInboundSecurePacket
 *     IPSecNsProcessOutboundSecurePacketList
 * Callees:
 *     IPSecGetIcmpHeaderFromNetBuffer
 *     IPSecGetTcpHeaderFromNetBuffer
 *     IPSecGetUdpHeaderFromNetBuffer
 */

PVOID __fastcall IPSecGetHeaderFromNetBuffer(int a1, _NET_BUFFER *a2, void *a3, _QWORD *a4)
{
  int v5; // ecx
  PVOID result; // rax

  v5 = a1 - 1;
  if ( v5 )
  {
    if ( v5 == 5 )
    {
      result = IPSecGetTcpHeaderFromNetBuffer(a2, a3);
    }
    else
    {
      result = IPSecGetUdpHeaderFromNetBuffer(a2, a3, (__int64)a3, (__int64)a2);
    }
  }
  else
  {
    result = IPSecGetIcmpHeaderFromNetBuffer(a2, a3);
  }
  *a4 = result;
  return result;
}

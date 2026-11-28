/*
 * XREFs of IppFindNlExtensionHeaderClient @ 0x140060F20
 * Callers:
 *     IppReceiveHeaderBatch @ 0x140008A50 (IppReceiveHeaderBatch.c)
 *     Ipv6pReceiveFragment @ 0x1401075C8 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppIsUdpEspPacket @ 0x140060F90 (IppIsUdpEspPacket.c)
 */

_BYTE *__fastcall IppFindNlExtensionHeaderClient(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  _BYTE *result; // rax

  v4 = a2;
  if ( a2 == 17
    && *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) == 2
    && (unsigned __int8)IppIsUdpEspPacket(*(PNET_BUFFER *)(a3 + 8)) )
  {
    result = &IpUdpEspDemux;
  }
  else
  {
    result = (_BYTE *)(a1 + 72 * (v4 + 7));
  }
  if ( !result[48] )
    result = 0LL;
  *a4 = result;
  return result;
}

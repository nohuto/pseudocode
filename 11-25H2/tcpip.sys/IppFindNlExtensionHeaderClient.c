/*
 * XREFs of IppFindNlExtensionHeaderClient
 * Callers:
 *     IppReceiveHeaderBatch
 *     Ipv6pReceiveFragment
 * Callees:
 *     IppIsUdpEspPacket
 */

_BYTE *__fastcall IppFindNlExtensionHeaderClient(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  _BYTE *result; // rax

  v4 = a2;
  if ( a2 == 17 && *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) == 2 && IppIsUdpEspPacket(*(PNET_BUFFER *)(a3 + 8)) )
  {
    result = &IpUdpEspDemux;
  }
  else
  {
    result = (_BYTE *)(a1 + 72 * (v4 + 7));
  }
  if ( !result[48] )
  {
    result = 0LL;
  }
  *a4 = result;
  return result;
}

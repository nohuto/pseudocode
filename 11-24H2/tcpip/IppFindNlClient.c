/*
 * XREFs of IppFindNlClient @ 0x140060E14
 * Callers:
 *     Icmpv6pHandleError @ 0x14010A7F0 (Icmpv6pHandleError.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     IppIsUdpEspPacket @ 0x140060F10 (IppIsUdpEspPacket.c)
 */

char __fastcall IppFindNlClient(__int64 a1, int a2, __int64 a3, volatile signed __int32 **a4)
{
  __int64 v4; // rsi
  volatile signed __int32 *v5; // rbx
  char result; // al
  volatile signed __int32 *v9; // r8

  v4 = a2;
  v5 = 0LL;
  if ( a2 == 17
    && *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) == 2
    && (result = IppIsUdpEspPacket(*(PNET_BUFFER *)(a3 + 8))) != 0 )
  {
    v9 = (volatile signed __int32 *)&IpUdpEspDemux;
  }
  else
  {
    result = 9 * (v4 + 7);
    v9 = (volatile signed __int32 *)(a1 + 72 * (v4 + 7));
  }
  if ( *((_QWORD *)v9 + 1) || (result = RoReferenceEx(v9 + 13)) != 0 )
    v5 = v9;
  *a4 = v5;
  return result;
}

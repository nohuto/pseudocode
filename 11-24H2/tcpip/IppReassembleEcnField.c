/*
 * XREFs of IppReassembleEcnField @ 0x140101BD4
 * Callers:
 *     Ipv4pReassembleDatagram @ 0x14019419C (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x14019889C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E590 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppReassembleEcnField(__int64 a1)
{
  unsigned int v1; // edx
  unsigned int v2; // ebx
  char v3; // cl
  int v4; // edx
  int v5; // edx
  int v6; // edx

  v1 = *(_DWORD *)(a1 + 184);
  if ( ((v1 >> 3) & 1) == 0 )
  {
    v2 = 0;
    if ( (v1 & 6) == 6 )
    {
      v3 = v1 & 1;
      goto LABEL_4;
    }
    if ( (v1 & 6) != 0 )
    {
      v3 = v1 & 1;
      if ( (v1 & 1) != 0 )
      {
LABEL_4:
        if ( (byte_1402339CD & 0x20) != 0 )
          McTemplateK0qqqq_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_IP_REASSEMBLE_ECN_FIELD,
            (__int64)&MICROSOFT_TCPIP_PROVIDER,
            0,
            (v1 & 4) != 0,
            (v1 & 2) != 0,
            v3);
        return v2;
      }
    }
    v4 = (v1 & 0xF) - 1;
    if ( !v4 )
      return v2;
    v5 = v4 - 1;
    if ( !v5 )
      return 1;
    v6 = v5 - 2;
    if ( !v6 )
      return 2;
    if ( v6 != 4 )
      return v2;
    return 3;
  }
  if ( (v1 & 1) == 0 && (v1 & 6) != 6 )
    return 3;
  if ( (byte_1402339CD & 0x20) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_IP_REASSEMBLE_ECN_FIELD,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      (*(_DWORD *)(a1 + 184) >> 3) & 1,
      (v1 & 4) != 0,
      (v1 & 2) != 0,
      v1 & 1);
  return 0;
}

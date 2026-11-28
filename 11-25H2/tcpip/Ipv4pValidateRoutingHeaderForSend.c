/*
 * XREFs of Ipv4pValidateRoutingHeaderForSend @ 0x140194570
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer @ 0x1401269D0 (McTemplateK0d_EtwWriteTransfer.c)
 *     IppIsInvalidSourceAddressStrict @ 0x140184C14 (IppIsInvalidSourceAddressStrict.c)
 */

__int64 __fastcall Ipv4pValidateRoutingHeaderForSend(_BYTE *a1, unsigned int a2, _WORD *a3, _BYTE *a4)
{
  unsigned int v5; // esi
  unsigned int v6; // ecx
  int v7; // r9d
  __int64 v8; // rbx
  unsigned int i; // edi

  *a4 = 0;
  v5 = -1073741811;
  if ( a2 - 3 > 0x25 )
  {
    v7 = 2;
LABEL_19:
    if ( (byte_1402338AD & 4) != 0 )
      McTemplateK0d_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_INVALID_IPV4_ROUTING_HEADER_OPTION,
        &MICROSOFT_TCPIP_PROVIDER,
        v7);
    return v5;
  }
  if ( *a1 == 0x89 )
    *a4 = 1;
  v6 = (unsigned __int8)a1[1];
  if ( v6 > a2 || (unsigned __int8)v6 < 3u )
    goto LABEL_9;
  if ( (((_BYTE)v6 + 1) & 3) != 0 )
  {
    v7 = 7;
    goto LABEL_19;
  }
  *a3 = v6;
  if ( a2 < v6 )
  {
LABEL_9:
    v7 = 4;
    goto LABEL_19;
  }
  if ( a1[2] != 4 )
  {
    v7 = 10;
    goto LABEL_19;
  }
  v8 = (__int64)(a1 + 3);
  for ( i = v6 - 3; i >= 4; i -= 4 )
  {
    if ( IppIsInvalidSourceAddressStrict((__int64)&Ipv4Global, v8) )
    {
      v7 = 11;
      goto LABEL_19;
    }
    v8 += 4LL;
  }
  return 0;
}

/*
 * XREFs of IppGetEffectiveEcnField @ 0x1400E3C60
 * Callers:
 *     Ipv6pFillProtocolHeader @ 0x140002FC0 (Ipv6pFillProtocolHeader.c)
 *     Ipv4pFillProtocolHeader @ 0x1400036E0 (Ipv4pFillProtocolHeader.c)
 *     IppFillIpHeaderForFastSend_scrap @ 0x14001EF1C (IppFillIpHeaderForFastSend_scrap.c)
 *     IppFillIpHeaderForFastSend @ 0x14001F118 (IppFillIpHeaderForFastSend.c)
 * Callees:
 *     <none>
 */

char __fastcall IppGetEffectiveEcnField(char a1, char a2, char a3)
{
  char result; // al

  if ( !a1 )
    return 0;
  if ( a1 == 3 || a2 )
    return a2;
  result = a1;
  if ( a3 )
    return 0;
  return result;
}

/*
 * XREFs of Ipv6pGetVersionClassEcnFlow @ 0x1400EE530
 * Callers:
 *     Ipv6pFillProtocolHeader @ 0x140002FC0 (Ipv6pFillProtocolHeader.c)
 *     IppFillIpHeaderForFastSend_scrap @ 0x14001EF1C (IppFillIpHeaderForFastSend_scrap.c)
 *     IppFillIpHeaderForFastSend @ 0x14001F118 (IppFillIpHeaderForFastSend.c)
 * Callees:
 *     <none>
 */

UINT32 __stdcall Ipv6pGetVersionClassEcnFlow(UINT8 Class, UINT8 EcnField, UINT32 Flow)
{
  UINT32 v3; // ecx

  v3 = Flow & 0xFFFFF | ((EcnField & 3 | (4 * (Class & 0x3F | 0x180))) << 20);
  if ( Flow && (v3 & 0xFFFFF) == 0 )
    v3 = (Flow >> 12) | v3 & 0xFFF00000;
  return _byteswap_ulong(v3);
}

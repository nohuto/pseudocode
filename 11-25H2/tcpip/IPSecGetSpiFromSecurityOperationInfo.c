/*
 * XREFs of IPSecGetSpiFromSecurityOperationInfo @ 0x14027E668
 * Callers:
 *     IpSecEspDecryptInbound @ 0x14005C750 (IpSecEspDecryptInbound.c)
 *     IpSecEspAuthCompleteInbound @ 0x14005D510 (IpSecEspAuthCompleteInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSpiFromSecurityOperationInfo(__int64 a1)
{
  return *(unsigned int *)(a1 + 4);
}

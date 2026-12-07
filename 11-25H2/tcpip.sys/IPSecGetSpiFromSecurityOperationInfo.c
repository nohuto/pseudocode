/*
 * XREFs of IPSecGetSpiFromSecurityOperationInfo
 * Callers:
 *     IpSecEspAuthCompleteInbound
 *     IpSecEspDecryptInbound
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSpiFromSecurityOperationInfo(__int64 a1)
{
  return *(unsigned int *)(a1 + 4);
}

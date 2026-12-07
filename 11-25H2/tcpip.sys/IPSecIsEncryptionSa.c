/*
 * XREFs of IPSecIsEncryptionSa
 * Callers:
 *     IPSecProcessSendOnEndpointAndSas
 *     IPSecSACommonHashLookupComparisonCallback
 *     IPSecSetAleIPSecInboundSecurityState
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsEncryptionSa(__int64 a1)
{
  int v1; // edx

  v1 = *(_DWORD *)(a1 + 184);
  while ( v1 )
  {
    if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 192) + 16LL * (unsigned int)--v1) - 3) <= 1 )
    {
      return 1LL;
    }
  }
  return 0LL;
}

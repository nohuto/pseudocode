/*
 * XREFs of IPSecIsEspSa @ 0x1402663E4
 * Callers:
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1402643C4 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecGetCryptoProcessedLength @ 0x14026DA74 (IPSecGetCryptoProcessedLength.c)
 *     IPSecCanOffloadV1 @ 0x140270CBC (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x140271268 (IPSecCanOffloadV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsEspSa(__int64 a1)
{
  int v1; // edx

  v1 = *(_DWORD *)(a1 + 184);
  while ( v1 )
  {
    if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 192) + 16LL * (unsigned int)--v1) - 2) <= 2 )
      return 1LL;
  }
  return 0LL;
}

/*
 * XREFs of IPSecIsAhSa
 * Callers:
 *     IPSecCanOffloadV1
 *     IPSecCanOffloadV2
 *     IPSecGetCryptoProcessedLength
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsAhSa(__int64 a1)
{
  int v1; // r8d

  v1 = *(_DWORD *)(a1 + 184);
  while ( v1 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 192) + 16LL * (unsigned int)--v1) == 1 )
    {
      return 1LL;
    }
  }
  return 0LL;
}

/*
 * XREFs of IPsecCompareSpecificTuples @ 0x14027D630
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1402772D4 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x1402792AC (IPSecValidateNLInfoOnInboundTransportModePacketV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecCompareSpecificTuples(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // r9d
  __int16 v4; // ax
  char v5; // al
  int v7; // r8d

  v3 = 0;
  if ( a3 )
  {
    v7 = *(_DWORD *)a1 - *(_DWORD *)a2;
    if ( *(_DWORD *)a1 == *(_DWORD *)a2 )
      v7 = *(unsigned __int16 *)(a1 + 4) - *(unsigned __int16 *)(a2 + 4);
    return !v7;
  }
  if ( *(_WORD *)a1 && *(_WORD *)a1 != *(_WORD *)a2 )
    return 0LL;
  v4 = *(_WORD *)(a1 + 2);
  if ( v4 )
  {
    if ( v4 != *(_WORD *)(a2 + 2) )
      return 0LL;
  }
  v5 = *(_BYTE *)(a1 + 4);
  if ( !v5 )
    return 1LL;
  LOBYTE(v3) = v5 == *(_BYTE *)(a2 + 4);
  return v3;
}

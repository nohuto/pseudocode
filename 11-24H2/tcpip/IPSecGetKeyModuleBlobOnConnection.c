/*
 * XREFs of IPSecGetKeyModuleBlobOnConnection @ 0x140264B14
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027B818 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x14027C290 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetKeyModuleBlobOnConnection(__int64 a1)
{
  __int64 v1; // rdx

  v1 = 0LL;
  if ( a1 && (*(_DWORD *)(a1 + 52) & 1) == 0 && (*(_DWORD *)(a1 + 48) & 0x10000) != 0 )
    return *(_QWORD *)(*(_QWORD *)(a1 + 256) + 64LL);
  return v1;
}

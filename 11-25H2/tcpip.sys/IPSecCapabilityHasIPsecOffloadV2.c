/*
 * XREFs of IPSecCapabilityHasIPsecOffloadV2
 * Callers:
 *     IPSecCapabilityHasIPsecLSOOffloadV2
 *     IPSecCapabilityHasIPv4IPsecOffloadV2
 *     IPSecCapabilityHasIPv6IPsecOffloadV2
 *     IPSecNoteOffloadCapableInterfaces
 *     IPSecSetOffloadInterfaceParams
 * Callees:
 *     <none>
 */

bool __fastcall IPSecCapabilityHasIPsecOffloadV2(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( a1
    && (*(_BYTE *)(a1 + 7) || *(_BYTE *)(a1 + 8) || *(_BYTE *)(a1 + 9))
    && (*(_DWORD *)(a1 + 24) || *(_DWORD *)(a1 + 20))
    && (*(_BYTE *)(a1 + 10) || *(_BYTE *)(a1 + 11) || *(_BYTE *)(a1 + 12)) )
  {
    return *(_DWORD *)(a1 + 28) != 0;
  }
  return result;
}

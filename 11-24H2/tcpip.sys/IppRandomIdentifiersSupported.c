/*
 * XREFs of IppRandomIdentifiersSupported
 * Callers:
 *     IppDadFailed
 *     Ipv6pGenerateLinkLayerSuffixAddress
 * Callees:
 *     <none>
 */

bool __fastcall IppRandomIdentifiersSupported(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( *(_BYTE *)(a1 + 19760) )
  {
    return (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 28LL) & 0x80u) != 0;
  }
  return v2;
}

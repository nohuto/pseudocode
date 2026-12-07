/*
 * XREFs of RtlFreeCookedUrlComponents
 * Callers:
 *     EQoSpPolicyParseUrl
 *     RtlCookUrl
 * Callees:
 *     RssFreeBitMap
 */

void __fastcall RtlFreeCookedUrlComponents(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 4) & 1) != 0 )
  {
    RssFreeBitMap(a1 + 16);
  }
  if ( (*(_DWORD *)(a1 + 4) & 2) != 0 )
  {
    RssFreeBitMap(a1 + 32);
  }
  if ( (*(_DWORD *)(a1 + 4) & 4) != 0 )
  {
    RssFreeBitMap(a1 + 48);
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
  {
    RssFreeBitMap(a1 + 72);
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x40) != 0 )
  {
    RssFreeBitMap(a1 + 88);
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x80u) != 0 )
  {
    RssFreeBitMap(a1 + 104);
  }
  *(_DWORD *)(a1 + 4) = 0;
}

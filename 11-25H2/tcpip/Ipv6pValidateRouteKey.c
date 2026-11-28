/*
 * XREFs of Ipv6pValidateRouteKey @ 0x14011C43C
 * Callers:
 *     Ipv6SetAllRouteParameters @ 0x14011C210 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppValidatePrefix @ 0x140096870 (IppValidatePrefix.c)
 */

bool __fastcall Ipv6pValidateRouteKey(__int64 a1)
{
  unsigned int v1; // esi
  unsigned __int8 v3; // di
  unsigned int v4; // r8d
  bool result; // al

  v1 = *(unsigned __int8 *)(a1 + 38);
  result = 0;
  if ( (unsigned __int8)v1 <= 0x80u )
  {
    v3 = *(_BYTE *)(a1 + 20);
    if ( v3 <= 0x80u
      && IppValidatePrefix(a1 + 4, *(unsigned __int8 *)(a1 + 20), 0x10u)
      && IppValidatePrefix(a1 + 22, v1, v4)
      && (!(_BYTE)v1 || v3 == 0x80) )
    {
      return 1;
    }
  }
  return result;
}

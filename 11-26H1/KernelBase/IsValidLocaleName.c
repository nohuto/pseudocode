/*
 * XREFs of IsValidLocaleName @ 0x1800C7220
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 */

BOOL __stdcall IsValidLocaleName(LPCWSTR lpLocaleName)
{
  int v1; // eax
  const wchar_t *v2; // r11
  LPCWSTR i; // r10
  __int16 v5; // r8
  __int16 v6; // r9

  if ( lpLocaleName )
  {
    v1 = 85;
    v2 = L"!x-sys-default-locale";
    for ( i = lpLocaleName; v1 > 0; ++i )
    {
      v5 = *i;
      if ( !*i )
        break;
      v6 = *v2;
      if ( !*v2 )
        return GetNamedLocaleHashNode(lpLocaleName, 0LL) != 0;
      if ( (unsigned __int16)(v5 - 65) <= 0x19u )
        v5 |= 0x20u;
      if ( (unsigned __int16)(v6 - 65) <= 0x19u )
        v6 |= 0x20u;
      if ( v5 == 95 )
        v5 = 45;
      if ( v6 == 95 )
        v6 = 45;
      if ( v5 != v6 )
        return GetNamedLocaleHashNode(lpLocaleName, 0LL) != 0;
      --v1;
      ++v2;
    }
    if ( *i || *v2 )
      return GetNamedLocaleHashNode(lpLocaleName, 0LL) != 0;
  }
  return 0;
}

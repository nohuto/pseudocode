/*
 * XREFs of ?_StrCmpNMixed@@YAHPEBDPEBGK@Z @ 0x1800FE168
 * Callers:
 *     ?SchemeTypeFromStringA@@YA?AW4URL_SCHEME@@PEBDK@Z @ 0x1800FE10C (-SchemeTypeFromStringA@@YA-AW4URL_SCHEME@@PEBDK@Z.c)
 *     ?GetSchemeTypeAndFlagsA@@YA?AW4URL_SCHEME@@PEBDKPEAK@Z @ 0x1801387B4 (-GetSchemeTypeAndFlagsA@@YA-AW4URL_SCHEME@@PEBDKPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _StrCmpNMixed(const char *a1, const unsigned __int16 *a2, int a3)
{
  unsigned int v4; // r9d
  int v5; // r11d
  int v6; // ebx

  v4 = 0;
  while ( a3 )
  {
    v5 = *a2;
    v6 = (unsigned __int16)*a1;
    if ( *a1 != (_WORD)v5 && ((unsigned __int8)(*a1 - 65) > 0x19u || v6 + 32 != v5) )
      return (unsigned __int16)v5 < (unsigned __int16)v6 ? 1 : -1;
    ++a1;
    ++a2;
    --a3;
  }
  return v4;
}

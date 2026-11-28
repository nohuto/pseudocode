/*
 * XREFs of ?TranslateEscapedOctetW@@YAEPEBG@Z @ 0x18002E168
 * Callers:
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18001C490 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     UrlUnescapeW @ 0x18002EE40 (UrlUnescapeW.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall TranslateEscapedOctetW(const unsigned __int16 *a1)
{
  unsigned __int16 v1; // dx
  unsigned __int16 v2; // cx
  char v3; // al

  v1 = a1[1];
  if ( (unsigned __int16)(v1 - 48) > 9u )
  {
    if ( (unsigned __int16)(v1 - 65) > 5u )
    {
      if ( (unsigned __int16)(v1 - 97) <= 5u )
        LOBYTE(v1) = v1 - 87;
      else
        LOBYTE(v1) = -1;
    }
    else
    {
      LOBYTE(v1) = v1 - 55;
    }
  }
  v2 = a1[2];
  v3 = v2 - 48;
  if ( (unsigned __int16)(v2 - 48) > 9u )
  {
    if ( (unsigned __int16)(v2 - 65) > 5u )
    {
      v3 = v2 - 87;
      if ( (unsigned __int16)(v2 - 97) > 5u )
        v3 = -1;
    }
    else
    {
      v3 = v2 - 55;
    }
  }
  return 16 * v1 + v3;
}

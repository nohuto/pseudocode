/*
 * XREFs of ?TranslateEscapedOctetW@@YAEPEBG@Z @ 0x180007CC8
 * Callers:
 *     UrlUnescapeW @ 0x180007FB0 (UrlUnescapeW.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18002FD40 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall TranslateEscapedOctetW(const unsigned __int16 *a1)
{
  unsigned __int16 v1; // dx
  unsigned __int16 v2; // ax
  char v3; // dl

  v1 = a1[1];
  if ( (unsigned __int16)(v1 - 48) > 9u )
  {
    if ( (unsigned __int16)(v1 - 65) > 5u )
    {
      if ( (unsigned __int16)(v1 - 97) > 5u )
        LOBYTE(v1) = -1;
      else
        LOBYTE(v1) = v1 - 87;
    }
    else
    {
      LOBYTE(v1) = v1 - 55;
    }
  }
  v2 = a1[2] - 48;
  v3 = 16 * v1;
  if ( v2 > 9u )
  {
    v2 = a1[2];
    if ( (unsigned __int16)(v2 - 65) > 5u )
    {
      if ( (unsigned __int16)(v2 - 97) > 5u )
        LOBYTE(v2) = -1;
      else
        v2 = a1[2] - 87;
    }
    else
    {
      LOBYTE(v2) = v2 - 55;
    }
  }
  return v3 + v2;
}

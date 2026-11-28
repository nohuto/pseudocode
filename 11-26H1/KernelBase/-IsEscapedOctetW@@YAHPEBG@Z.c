/*
 * XREFs of ?IsEscapedOctetW@@YAHPEBG@Z @ 0x18002E120
 * Callers:
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18001C490 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     UrlUnescapeW @ 0x18002EE40 (UrlUnescapeW.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsEscapedOctetW(const unsigned __int16 *a1)
{
  _BOOL8 result; // rax
  __int64 v2; // rdx
  __int64 v3; // rdx

  result = 0;
  if ( *a1 == 37 )
  {
    v2 = a1[1];
    if ( (unsigned __int16)(v2 - 32) <= 0x5Fu && (byte_1802A45B0[2 * v2 - 64] & 2) != 0 )
    {
      v3 = a1[2];
      if ( (unsigned __int16)(v3 - 32) <= 0x5Fu && (byte_1802A45B0[2 * v3 - 64] & 2) != 0 )
        return 1;
    }
  }
  return result;
}

/*
 * XREFs of UrlpHexToWord @ 0x140174320
 * Callers:
 *     UrlpAcceptChar @ 0x14025C9F8 (UrlpAcceptChar.c)
 *     UrlpStringToULongLong @ 0x14025D6B0 (UrlpStringToULongLong.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall UrlpHexToWord(__int16 a1)
{
  if ( (unsigned __int16)(a1 - 48) <= 9u )
    return a1 - 48;
  if ( (unsigned __int16)(a1 - 65) > 5u )
    return a1 - 87;
  return a1 - 55;
}

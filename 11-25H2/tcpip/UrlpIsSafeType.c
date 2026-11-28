/*
 * XREFs of UrlpIsSafeType @ 0x140174140
 * Callers:
 *     UrlpAcceptChar @ 0x14025C9F8 (UrlpAcceptChar.c)
 *     UrlpStringToULongLong @ 0x14025D6B0 (UrlpStringToULongLong.c)
 * Callees:
 *     <none>
 */

bool __fastcall UrlpIsSafeType(unsigned __int16 a1, unsigned __int8 a2)
{
  return (unsigned __int16)(a1 - 32) <= 0x5Fu && (a2 & g_IsSafe[a1 - 32]) != 0;
}

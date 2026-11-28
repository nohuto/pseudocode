/*
 * XREFs of GetFallbackDisplayName @ 0x1800BC840
 * Callers:
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     VerLanguageNameW @ 0x1800874A0 (VerLanguageNameW.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x1800BCE00 (GetUserDefaultUILanguage.c)
 */

__int64 __fastcall GetFallbackDisplayName(__int64 a1)
{
  return *(_QWORD *)(a1 + 48)
       + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 40) + 4LL * ((GetUserDefaultUILanguage() & 0x3FF) != 9) + 236);
}

/*
 * XREFs of GetFallbackLanguageName @ 0x1800BAC2C
 * Callers:
 *     GetLocaleInfoHelper @ 0x18005F270 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x1800BB0D0 (GetUserDefaultUILanguage.c)
 */

__int64 __fastcall GetFallbackLanguageName(__int64 a1)
{
  LANGID UserDefaultUILanguage; // ax
  __int64 v3; // rdx
  unsigned int v4; // eax

  UserDefaultUILanguage = GetUserDefaultUILanguage();
  v3 = *(_QWORD *)(a1 + 40);
  if ( (UserDefaultUILanguage & 0x3FF) == 9 )
    v4 = *(_DWORD *)(v3 + 136);
  else
    v4 = *(_DWORD *)(v3 + 140);
  return *(_QWORD *)(a1 + 48) + 2LL * v4;
}

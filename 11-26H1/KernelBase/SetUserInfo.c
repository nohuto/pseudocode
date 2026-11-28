/*
 * XREFs of SetUserInfo @ 0x18008F344
 * Callers:
 *     SetLocaleInfoHelper @ 0x18008EE7C (SetLocaleInfoHelper.c)
 *     NlsSetUserLocale @ 0x180128870 (NlsSetUserLocale.c)
 *     SetUserInfoWord @ 0x18013D52C (SetUserInfoWord.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     NlsClearAndSpinCache @ 0x18008F380 (NlsClearAndSpinCache.c)
 *     SetCurrentUserRegValue @ 0x18008F3AC (SetCurrentUserRegValue.c)
 *     DeleteCurrentUserRegValue @ 0x180126B78 (DeleteCurrentUserRegValue.c)
 */

__int64 __fastcall SetUserInfo(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  HANDLE *CurrentNlsCache; // rax

  if ( a2 && a3 )
    v3 = SetCurrentUserRegValue();
  else
    v3 = DeleteCurrentUserRegValue(a1);
  v6 = v3;
  CurrentNlsCache = GetCurrentNlsCache(v5, v4);
  NlsClearAndSpinCache(CurrentNlsCache);
  return v6;
}

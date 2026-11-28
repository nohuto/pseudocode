/*
 * XREFs of SetUserInfo @ 0x18005748C
 * Callers:
 *     SetLocaleInfoHelper @ 0x180056F7C (SetLocaleInfoHelper.c)
 *     NlsSetUserLocale @ 0x1801242AC (NlsSetUserLocale.c)
 *     SetUserInfoWord @ 0x18013403C (SetUserInfoWord.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     NlsClearAndSpinCache @ 0x1800574C8 (NlsClearAndSpinCache.c)
 *     SetCurrentUserRegValue @ 0x1800574F4 (SetCurrentUserRegValue.c)
 *     DeleteCurrentUserRegValue @ 0x180124244 (DeleteCurrentUserRegValue.c)
 */

__int64 __fastcall SetUserInfo(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // eax
  unsigned int v4; // ebx
  HANDLE *CurrentNlsCache; // rax

  if ( a2 && a3 )
    v3 = SetCurrentUserRegValue();
  else
    v3 = DeleteCurrentUserRegValue(a1);
  v4 = v3;
  CurrentNlsCache = GetCurrentNlsCache();
  NlsClearAndSpinCache(CurrentNlsCache);
  return v4;
}

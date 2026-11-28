/*
 * XREFs of SetUserOverrideSparse @ 0x180116A9C
 * Callers:
 *     SetLocaleInfoHelper @ 0x180056F7C (SetLocaleInfoHelper.c)
 *     SetCalendarInfoW @ 0x180133CB0 (SetCalendarInfoW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     NlsClearAndSpinCache @ 0x1800574C8 (NlsClearAndSpinCache.c)
 *     SetRegValue @ 0x1800584D8 (SetRegValue.c)
 *     OpenRegKey @ 0x18005C0F0 (OpenRegKey.c)
 *     StringCchCatW @ 0x180091510 (StringCchCatW.c)
 *     DeleteRegValue @ 0x1801246A0 (DeleteRegValue.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall SetUserOverrideSparse(STRSAFE_LPCWSTR pszSrc, const WCHAR *a2, void *a3, int a4)
{
  wchar_t *v6; // r8
  NTSTATUS v9; // ebx
  __int64 v10; // rdx
  wchar_t *v11; // rcx
  wchar_t v12; // ax
  wchar_t *v13; // rax
  DWORD v14; // ecx
  HANDLE *CurrentNlsCache; // rax
  HANDLE Handle; // [rsp+30h] [rbp-448h] BYREF
  wchar_t pszDest[34]; // [rsp+40h] [rbp-438h] BYREF
  int v19; // [rsp+84h] [rbp-3F4h]

  Handle = 0LL;
  v6 = aControlPanelIn_0;
  v9 = 0;
  if ( pszSrc )
  {
    v10 = 512LL;
    v11 = pszDest;
    do
    {
      if ( v10 == -2147483134 )
        break;
      v12 = *(wchar_t *)((char *)v11 + (char *)aControlPanelIn_0 - (char *)pszDest);
      if ( !v12 )
        break;
      *v11++ = v12;
      --v10;
    }
    while ( v10 );
    v13 = v11 - 1;
    if ( v10 )
      v13 = v11;
    *v13 = 0;
    if ( !v10 )
      goto LABEL_19;
    v19 = 92;
    if ( StringCchCatW(pszDest, 0x200uLL, pszSrc) < 0 )
      goto LABEL_19;
    v6 = pszDest;
  }
  if ( OpenRegKey(&Handle, 0LL, (__int64)v6, 0x2001Fu, 3) < 0 )
  {
LABEL_19:
    v14 = 1009;
    goto LABEL_20;
  }
  if ( a3 && a4 > 0 )
    v9 = SetRegValue(Handle, a2, a3, 2 * a4);
  else
    DeleteRegValue(Handle);
  NtClose(Handle);
  if ( v9 >= 0 )
  {
    CurrentNlsCache = GetCurrentNlsCache();
    NlsClearAndSpinCache((__int64)CurrentNlsCache);
    return 1LL;
  }
  v14 = 12;
LABEL_20:
  SetLastError_0(v14);
  return 0LL;
}

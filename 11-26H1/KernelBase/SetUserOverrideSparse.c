/*
 * XREFs of SetUserOverrideSparse @ 0x18008FBE0
 * Callers:
 *     SetLocaleInfoHelper @ 0x18008EE7C (SetLocaleInfoHelper.c)
 *     SetCalendarInfoW @ 0x1801269E0 (SetCalendarInfoW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     OpenRegKeyForUser @ 0x18003AB20 (OpenRegKeyForUser.c)
 *     StringCchCatW @ 0x180089690 (StringCchCatW.c)
 *     NlsClearAndSpinCache @ 0x18008F380 (NlsClearAndSpinCache.c)
 *     SetRegValue @ 0x18008FAE8 (SetRegValue.c)
 *     DeleteRegValue @ 0x180128F40 (DeleteRegValue.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall SetUserOverrideSparse(STRSAFE_LPCWSTR pszSrc, const WCHAR *a2, void *a3, int a4)
{
  wchar_t *v6; // r8
  wchar_t *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  NTSTATUS v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  DWORD v15; // ecx
  HANDLE *CurrentNlsCache; // rax
  HANDLE Handle; // [rsp+30h] [rbp-448h] BYREF
  wchar_t pszDest[34]; // [rsp+40h] [rbp-438h] BYREF
  int v20; // [rsp+84h] [rbp-3F4h]

  Handle = 0LL;
  v6 = aControlPanelIn_2;
  if ( pszSrc )
  {
    v9 = pszDest;
    v10 = 512LL;
    v11 = 2147483646LL;
    while ( v11 )
    {
      if ( *v6 )
      {
        *v9++ = *v6++;
        --v11;
        if ( --v10 )
          continue;
      }
      if ( !v10 )
        goto LABEL_17;
      break;
    }
    *v9 = 0;
    v20 = 92;
    if ( StringCchCatW(pszDest, 0x200uLL, pszSrc) < 0 )
      goto LABEL_17;
    v6 = pszDest;
  }
  if ( OpenRegKeyForUser(&Handle, 0LL, v6, 0x2001Fu, 3) < 0 )
  {
LABEL_17:
    v15 = 1009;
    goto LABEL_18;
  }
  if ( a3 && a4 > 0 )
  {
    v12 = SetRegValue(Handle, a2, a3, 2 * a4);
  }
  else
  {
    v12 = -1073741823;
    DeleteRegValue(Handle);
  }
  NtClose(Handle);
  if ( v12 >= 0 )
  {
    CurrentNlsCache = GetCurrentNlsCache(v14, v13);
    NlsClearAndSpinCache((__int64)CurrentNlsCache);
    return 1LL;
  }
  v15 = 12;
LABEL_18:
  SetLastError_0(v15);
  return 0LL;
}

/*
 * XREFs of ?CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z @ 0x1801C7950
 * Callers:
 *     CPL_ParseCommandLine @ 0x1801C7878 (CPL_ParseCommandLine.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800B60BC (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

char *__fastcall CPL_ParseToSeparator(STRSAFE_LPWSTR pszDest, char *a2, size_t a3)
{
  char *v4; // r15
  int v6; // r10d
  WCHAR v7; // ax
  WCHAR *v8; // rdi
  WCHAR *v9; // rsi
  const WCHAR *v10; // rbx
  WCHAR v11; // ax
  int v12; // eax
  char *v13; // rbx
  WCHAR pszStr[520]; // [rsp+30h] [rbp-458h] BYREF

  v4 = a2;
  if ( a2 )
  {
    if ( (int)StringCchCopyW((char *)pszStr, 520LL, a2) < 0 )
    {
      if ( pszDest )
        *pszDest = 0;
    }
    else
    {
      v7 = pszStr[0];
      v8 = pszStr;
      v9 = 0LL;
      while ( v7 == 32 )
        v7 = *++v8;
      v10 = v8;
      if ( v7 == 34 )
      {
        v9 = ++v8;
        v11 = *v8;
        while ( 1 )
        {
          if ( !v11 )
          {
            v9 = 0LL;
            goto LABEL_12;
          }
          if ( v11 == 34 )
            break;
          v11 = v9[1];
          ++v9;
        }
        *v9 = 0;
        v10 = v9 + 1;
      }
LABEL_12:
      if ( v6 )
      {
        v12 = StrCSpnW(v10, L", ");
        v13 = (char *)((unsigned __int64)&v10[v12] & -(__int64)(v10[v12] != 0));
      }
      else
      {
        v13 = (char *)StrChrW(v10, 0x2Cu);
      }
      if ( v13 )
        *(_WORD *)v13 = 0;
      if ( pszDest )
        StringCchCopyExW(pszDest, a3, v8, 0LL, 0LL, 0x800u);
      if ( v13 )
        *(_WORD *)v13 = 44;
      if ( v9 )
        *v9 = 34;
      if ( v13 )
        v4 += 2 * ((v13 - (char *)pszStr + 2) >> 1);
      else
        return 0LL;
    }
  }
  else if ( pszDest )
  {
    *pszDest = 0;
  }
  return v4;
}

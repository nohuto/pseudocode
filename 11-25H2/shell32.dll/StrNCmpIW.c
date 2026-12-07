/*
 * XREFs of StrNCmpIW
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall StrNCmpIW(WCHAR *lpString1, WCHAR *lpString2, int a3)
{
  int v4; // ebx
  LPWSTR v7; // rsi
  LPWSTR v8; // rdi
  WCHAR v9; // r15
  int result; // eax
  WCHAR v11; // bx

  v4 = 0;
  v7 = lpString1;
  v8 = lpString2;
  while ( 1 )
  {
    v9 = *v7;
    if ( v4 >= a3 )
    {
      break;
    }
    if ( !v9 || !*v8 )
    {
      return lstrcmpiW(lpString1, lpString2);
    }
    v7 = CharNextW(v7);
    v8 = CharNextW(v8);
    ++v4;
  }
  v11 = *v8;
  *v8 = 0;
  *v7 = 0;
  result = _o__wcsicmp((__int64)lpString1, (__int64)lpString2);
  *v7 = v9;
  *v8 = v11;
  return result;
}

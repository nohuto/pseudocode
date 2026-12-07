/*
 * XREFs of s_ParseColorFormat
 * Callers:
 *     ?LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@MEAAXXZ
 * Callees:
 *     _o__wcstoui64_0
 *     GetNamedColor
 *     wcsspn_0
 */

__int64 __fastcall s_ParseColorFormat(LPCWCH lpString1, int a2, unsigned int *a3)
{
  __int64 v6; // rax
  const WCHAR *v7; // rbp
  size_t v8; // rax
  unsigned int v9; // esi
  __int64 v10; // rax
  int v11; // edx
  int v12; // r8d
  int v13; // eax
  const WCHAR *v15; // [rsp+58h] [rbp+20h] BYREF

  if ( ((a2 - 8) & 0xFFFFFFFC) != 0 || a2 == 9 )
  {
    return (unsigned int)GetNamedColor(lpString1, a2, a3);
  }
  if ( *lpString1 != 35 )
  {
    if ( *lpString1 == 48 && lpString1[1] == 120 )
    {
      v6 = 2LL;
      goto LABEL_8;
    }
    return (unsigned int)GetNamedColor(lpString1, a2, a3);
  }
  v6 = 1LL;
LABEL_8:
  v7 = &lpString1[v6];
  v8 = wcsspn_0(&lpString1[v6], L"0123456789ABCDEFabcdef");
  if ( (v8 != 6 || a2 != 8) && (v8 != 8 || (unsigned int)(a2 - 10) > 1) )
  {
    return (unsigned int)GetNamedColor(lpString1, a2, a3);
  }
  v9 = 0;
  v15 = 0LL;
  v10 = o__wcstoui64_0((__int64)v7, (__int64)&v15, 16LL);
  if ( &lpString1[a2 - 1] != v15 || v10 == -1 )
  {
    return (unsigned int)GetNamedColor(lpString1, a2, a3);
  }
  v11 = (unsigned __int8)v10;
  v12 = BYTE1(v10) << 8;
  v13 = BYTE2(v10);
  if ( a2 == 11 )
  {
    *a3 = v11 | v12 | ((v13 | 0xFFFFFF00) << 16);
  }
  else
  {
    *a3 = v12 | v13 | ((v11 | 0xFFFFFF00) << 16);
  }
  return v9;
}

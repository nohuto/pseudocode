/*
 * XREFs of PathAddBackslashW @ 0x1800E8830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPWSTR __stdcall PathAddBackslashW(LPWSTR pszPath)
{
  WCHAR *v1; // r8
  unsigned __int64 v2; // rax
  WCHAR *v4; // r9
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  const WCHAR *v7; // r11
  WCHAR *v8; // r10
  int v9; // ecx

  v1 = 0LL;
  if ( pszPath )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( pszPath[v2] );
    if ( v2 < 0x104 )
    {
      v4 = &pszPath[v2];
      if ( !v2 || *(v4 - 1) == 92 )
        return v4;
      v5 = 260 - v2;
      if ( 260 == v2 )
      {
        v9 = -2147024809;
      }
      else if ( v5 > 0x7FFFFFFF )
      {
        v9 = -2147024809;
        *v4 = 0;
      }
      else
      {
        v6 = 2147483646LL;
        v7 = L"\\";
        v8 = v4;
        v9 = 0;
        while ( v6 )
        {
          if ( *v7 )
          {
            *v8++ = *v7++;
            --v6;
            v1 = (WCHAR *)((char *)v1 + 1);
            if ( --v5 )
              continue;
          }
          if ( !v5 )
          {
            --v8;
            v9 = -2147024774;
            v1 = (WCHAR *)((char *)v1 - 1);
          }
          break;
        }
        *v8 = 0;
        if ( (int)(v9 + 0x80000000) < 0 || v9 == -2147024774 )
          v4 += (__int64)v1;
      }
      v1 = 0LL;
      if ( v9 >= 0 )
        return v4;
    }
  }
  return v1;
}

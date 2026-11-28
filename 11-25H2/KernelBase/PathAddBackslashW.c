/*
 * XREFs of PathAddBackslashW @ 0x1800E6C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPWSTR __stdcall PathAddBackslashW(LPWSTR pszPath)
{
  WCHAR *v1; // r10
  unsigned __int64 v2; // rax
  unsigned __int64 v4; // rdx
  WCHAR *v5; // r8
  __int64 v6; // r9
  WCHAR *v7; // rcx
  __int64 v8; // r11
  WCHAR v9; // bx
  WCHAR *v10; // rax
  __int64 v11; // rcx
  signed int v12; // r9d

  v1 = 0LL;
  if ( pszPath )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( pszPath[v2] );
    if ( v2 < 0x104 )
    {
      v4 = 260 - v2;
      v5 = &pszPath[v2];
      if ( !v2 || *(v5 - 1) == 92 )
        return v5;
      v6 = 2147483646LL;
      if ( v4 - 1 > 0x7FFFFFFE )
      {
        v12 = -2147024809;
        if ( v4 )
          *v5 = 0;
      }
      else
      {
        v7 = &pszPath[v2];
        v8 = 0LL;
        do
        {
          if ( !v6 )
            break;
          v9 = *(WCHAR *)((char *)v7 + (char *)L"\\" - (char *)v5);
          if ( !v9 )
            break;
          *v7 = v9;
          --v6;
          ++v7;
          ++v8;
          --v4;
        }
        while ( v4 );
        v10 = v7 - 1;
        if ( v4 )
          v10 = v7;
        v11 = v8 - 1;
        if ( v4 )
          v11 = v8;
        *v10 = 0;
        v5 += v11;
        v12 = v4 == 0 ? 0x8007007A : 0;
      }
      if ( v12 >= 0 )
        return v5;
    }
  }
  return v1;
}

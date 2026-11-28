/*
 * XREFs of PathStripPathW @ 0x1800CCD50
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 */

void __stdcall PathStripPathW(LPWSTR pszPath)
{
  LPWSTR v1; // rbx
  LPWSTR v2; // rdi
  int v3; // r8d
  WCHAR *v4; // rcx
  WCHAR v5; // ax
  WCHAR *v6; // rdx
  int v7; // eax
  bool v8; // zf
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  signed __int64 v12; // rdi
  WCHAR v13; // ax
  LPWSTR v14; // rax

  if ( pszPath )
  {
    v1 = pszPath;
    v2 = pszPath;
    v3 = 0;
    v4 = 0LL;
    v5 = *v1;
    if ( *v1 )
    {
      v6 = v1 + 1;
      do
      {
        if ( (v5 == 92 || v5 == 47) && *v6 && *v6 != 92 && *v6 != 47 )
        {
          v2 = v6;
          v3 = 0;
          v4 = 0LL;
        }
        else if ( v5 == 58 )
        {
          ++v3;
          if ( !v4 && *v6 != 92 && *v6 && *v6 != 47 )
            v4 = v6;
        }
        v5 = *v6++;
      }
      while ( v5 );
      if ( v4 && v3 == 1 )
        v2 = v4;
      if ( v2 != v1 )
      {
        v7 = lstrlenW(v1);
        v8 = v7 == -1;
        v9 = v7 + 1;
        v10 = v9;
        if ( !v8 )
        {
          if ( (unsigned __int64)v9 > 0x7FFFFFFF )
          {
            *v1 = 0;
          }
          else
          {
            v11 = 2147483646LL - v9;
            v12 = (char *)v2 - (char *)v1;
            do
            {
              if ( !(v11 + v10) )
                break;
              v13 = *(LPWSTR)((char *)v1 + v12);
              if ( !v13 )
                break;
              *v1++ = v13;
              --v10;
            }
            while ( v10 );
            v14 = v1 - 1;
            if ( v10 )
              v14 = v1;
            *v14 = 0;
          }
        }
      }
    }
  }
}

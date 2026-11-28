/*
 * XREFs of PathRemoveBlanksW @ 0x1800DD680
 * Callers:
 *     PathParseIconLocationW @ 0x1800DD5A0 (PathParseIconLocationW.c)
 * Callees:
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 */

void __stdcall PathRemoveBlanksW(LPWSTR pszPath)
{
  LPWSTR v1; // rbx
  LPWSTR v2; // rdi
  WCHAR v3; // cx
  LPWSTR v4; // rdx
  bool v5; // zf
  LPWSTR v6; // rax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rcx
  LPWSTR v10; // rdx
  __int64 v11; // r8
  signed __int64 v12; // rdi
  WCHAR v13; // ax
  LPWSTR v14; // rax

  if ( pszPath )
  {
    v1 = pszPath;
    v2 = pszPath;
    if ( *pszPath == 32 )
    {
      do
        ++v2;
      while ( *v2 == 32 );
      if ( v2 != pszPath )
      {
        v7 = lstrlenW(pszPath);
        v5 = v7 == -1;
        v8 = v7 + 1;
        v9 = v8;
        if ( !v5 )
        {
          if ( (unsigned __int64)v8 > 0x7FFFFFFF )
          {
            *v1 = 0;
          }
          else
          {
            v10 = v1;
            v11 = 2147483646LL - v8;
            v12 = (char *)v2 - (char *)v1;
            do
            {
              if ( !(v11 + v9) )
                break;
              v13 = *(LPWSTR)((char *)v10 + v12);
              if ( !v13 )
                break;
              *v10++ = v13;
              --v9;
            }
            while ( v9 );
            v14 = v10 - 1;
            if ( v9 )
              v14 = v10;
            *v14 = 0;
          }
        }
      }
    }
    v3 = *v1;
    v4 = v1;
    if ( *v1 )
    {
      do
      {
        v5 = v3 == 32;
        v6 = v1;
        v3 = v1[1];
        if ( v5 )
          v6 = v4;
        ++v1;
        v4 = v6;
      }
      while ( v3 );
      if ( *v6 )
        v6[1] = 0;
    }
  }
}

/*
 * XREFs of PathRemoveBlanksW @ 0x1800DEB40
 * Callers:
 *     PathParseIconLocationW @ 0x1800DEA70 (PathParseIconLocationW.c)
 * Callees:
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 */

void __stdcall PathRemoveBlanksW(LPWSTR pszPath)
{
  LPWSTR v1; // rbx
  LPWSTR v2; // rdi
  LPWSTR v3; // rcx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  LPWSTR v7; // rdx
  LPWSTR v8; // rcx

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
        v4 = lstrlenW(pszPath) + 1;
        if ( v4 )
        {
          if ( (unsigned int)v4 > 0x7FFFFFFF )
          {
            *v1 = 0;
          }
          else
          {
            v5 = 2147483646LL;
            v6 = v4;
            v7 = v1;
            do
            {
              if ( !v5 )
                break;
              if ( !*v2 )
                break;
              *v7++ = *v2++;
              --v5;
              --v6;
            }
            while ( v6 );
            v8 = v7 - 1;
            if ( v6 )
              v8 = v7;
            *v8 = 0;
          }
        }
      }
    }
    v3 = v1;
    if ( *v1 )
    {
      do
      {
        if ( *v1 != 32 )
          v3 = v1;
        ++v1;
      }
      while ( *v1 );
      if ( *v3 )
        v3[1] = 0;
    }
  }
}

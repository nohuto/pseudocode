/*
 * XREFs of PathStripPathW @ 0x1800969E0
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 *     PathFindFileNameW @ 0x180096A70 (PathFindFileNameW.c)
 */

void __stdcall PathStripPathW(LPWSTR pszPath)
{
  WCHAR *v1; // rbx
  LPWSTR FileNameW; // rdi
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rdx
  WCHAR *v6; // rcx

  if ( pszPath )
  {
    v1 = pszPath;
    FileNameW = PathFindFileNameW(pszPath);
    if ( FileNameW != v1 )
    {
      v3 = lstrlenW(v1) + 1;
      if ( v3 )
      {
        if ( (unsigned int)v3 > 0x7FFFFFFF )
        {
          *v1 = 0;
        }
        else
        {
          v4 = 2147483646LL;
          v5 = v3;
          do
          {
            if ( !v4 )
              break;
            if ( !*FileNameW )
              break;
            *v1++ = *FileNameW++;
            --v4;
            --v5;
          }
          while ( v5 );
          v6 = v1 - 1;
          if ( v5 )
            v6 = v1;
          *v6 = 0;
        }
      }
    }
  }
}

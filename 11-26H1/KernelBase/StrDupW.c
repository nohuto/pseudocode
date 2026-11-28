/*
 * XREFs of StrDupW @ 0x18002F8B0
 * Callers:
 *     SHLoadIndirectString @ 0x18007C220 (SHLoadIndirectString.c)
 *     PathCreateFromUrlAlloc @ 0x180114A30 (PathCreateFromUrlAlloc.c)
 * Callees:
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 */

PWSTR __stdcall StrDupW(PCWSTR pszSrch)
{
  PWSTR result; // rax
  PCWSTR v2; // rbx
  int v3; // esi
  __int64 v4; // rdi
  WCHAR *v5; // r8
  __int64 v6; // rcx
  PWSTR v7; // rcx

  result = 0LL;
  v2 = pszSrch;
  if ( pszSrch )
  {
    v3 = lstrlenW(pszSrch) + 1;
    v4 = v3;
    result = (PWSTR)LocalAlloc(0x40u, 2LL * v3);
    v5 = result;
    if ( result )
    {
      if ( v3 )
      {
        if ( (unsigned int)v3 > 0x7FFFFFFF )
        {
          *result = 0;
        }
        else
        {
          v6 = 2147483646LL;
          do
          {
            if ( !v6 )
              break;
            if ( !*v2 )
              break;
            *result++ = *v2++;
            --v6;
            --v4;
          }
          while ( v4 );
          v7 = result - 1;
          if ( v4 )
            v7 = result;
          *v7 = 0;
          return v5;
        }
      }
    }
  }
  return result;
}

/*
 * XREFs of PathFindFileNameW @ 0x180096A70
 * Callers:
 *     ?CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z @ 0x18009687C (-CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z.c)
 *     PathStripPathW @ 0x1800969E0 (PathStripPathW.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall PathFindFileNameW(LPCWSTR pszPath)
{
  WCHAR *v1; // r8
  LPCWSTR v2; // rdx
  int v3; // edi
  WCHAR v4; // ax
  WCHAR *v5; // r10
  WCHAR v7; // r11
  WCHAR v8; // ax

  v1 = (WCHAR *)pszPath;
  if ( !pszPath )
    return 0LL;
  v2 = 0LL;
  v3 = 0;
  if ( !*pszPath )
    return (LPWSTR)pszPath;
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v4 = *pszPath;
        v5 = (WCHAR *)v2;
        if ( *pszPath != 92 && v4 != 47 )
          break;
        v7 = pszPath[1];
        if ( !v7 || v7 == 92 || v7 == 47 )
          break;
        v3 = 0;
        v1 = (WCHAR *)(pszPath + 1);
        v2 = 0LL;
        ++pszPath;
      }
      if ( v4 != 58 )
        break;
      ++v3;
      if ( v2 )
        break;
      v8 = pszPath[1];
      v2 = pszPath + 1;
      if ( !v8 || v8 == 92 || v8 == 47 )
        break;
      ++pszPath;
    }
    ++pszPath;
    v2 = v5;
  }
  while ( *pszPath );
  if ( v5 && v3 == 1 )
    return v5;
  else
    return v1;
}

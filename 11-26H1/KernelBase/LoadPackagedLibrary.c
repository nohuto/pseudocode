/*
 * XREFs of LoadPackagedLibrary @ 0x180114020
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 */

HMODULE __cdecl LoadPackagedLibrary(LPCWSTR lpwLibFileName, DWORD Reserved)
{
  LPCWSTR i; // rdx
  WCHAR v5; // cx
  const WCHAR *v6; // rax

  if ( Reserved || RtlDetermineDosPathNameType_U(lpwLibFileName) != RtlPathTypeRelative )
  {
LABEL_8:
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  else
  {
    for ( i = lpwLibFileName; *i; i = v6 )
    {
      if ( *i == 46 && i[1] == 46 && (i[2] == 92 || i[2] == 47) )
        goto LABEL_8;
      do
      {
        v5 = *i;
        if ( *i == 92 )
          break;
        if ( v5 == 47 )
          break;
        v5 = *++i;
      }
      while ( *i );
      v6 = i + 1;
      if ( !v5 )
        v6 = i;
    }
    return LoadLibraryExW(lpwLibFileName, 0LL, 4u);
  }
}

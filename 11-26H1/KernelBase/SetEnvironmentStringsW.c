/*
 * XREFs of SetEnvironmentStringsW @ 0x180114B80
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetEnvironmentStringsW(LPWCH NewEnvironment)
{
  LPWCH v2; // rbx
  size_t v3; // rdi
  wchar_t *v4; // rax
  __int64 v5; // rcx

  v2 = NewEnvironment;
  while ( 1 )
  {
    v3 = wcslen(v2);
    if ( !v3 )
      break;
    v4 = wcschr(v2 + 1, 0x3Du);
    if ( !v4 )
      break;
    v5 = v4 - v2;
    if ( v5 > 0x7FFF || v3 - v5 - 1 > 0x7FFF )
      break;
    v2 += v3 + 1;
    if ( !*v2 )
    {
      if ( RtlSetEnvironmentStrings(NewEnvironment, (char *)v2 - (char *)NewEnvironment + 2) >= 0 )
        return 1;
      break;
    }
  }
  BaseSetLastNTError(-1073741811);
  return 0;
}

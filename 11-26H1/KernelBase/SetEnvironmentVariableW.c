/*
 * XREFs of SetEnvironmentVariableW @ 0x180101330
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetEnvironmentVariableW(LPCWSTR lpName, LPCWSTR lpValue)
{
  size_t ValueLength; // rdi
  size_t v5; // rax
  int v6; // eax

  if ( lpValue )
    ValueLength = wcslen(lpValue);
  else
    ValueLength = 0LL;
  v5 = wcslen(lpName);
  v6 = RtlSetEnvironmentVar(0LL, lpName, v5, lpValue, ValueLength);
  if ( v6 >= 0 )
    return 1;
  BaseSetLastNTError(v6);
  return 0;
}

/*
 * XREFs of CopyVariableToUserEnvironment @ 0x180244350
 * Callers:
 *     RegenerateUserEnvironment @ 0x180244B20 (RegenerateUserEnvironment.c)
 * Callees:
 *     SetUserEnvironmentVariable @ 0x180165A28 (SetUserEnvironmentVariable.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 */

DWORD __fastcall CopyVariableToUserEnvironment(PWSTR *a1, const WCHAR *a2)
{
  DWORD result; // eax
  WCHAR Buffer[2056]; // [rsp+20h] [rbp-1028h] BYREF

  result = GetEnvironmentVariableW(a2, Buffer, 0x801u);
  if ( result )
    return SetUserEnvironmentVariable(a1, a2, (char *)Buffer, 1);
  return result;
}

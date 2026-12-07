/*
 * XREFs of CopyVariableToUserEnvironment
 * Callers:
 *     RegenerateUserEnvironment
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     SetUserEnvironmentVariable
 */

DWORD __fastcall CopyVariableToUserEnvironment(PWSTR *a1, const WCHAR *a2)
{
  DWORD result; // eax
  WCHAR Buffer[2056]; // [rsp+20h] [rbp-1028h] BYREF

  result = GetEnvironmentVariableW(a2, Buffer, 0x801u);
  if ( result )
  {
    return SetUserEnvironmentVariable(a1, a2, (char *)Buffer, 1);
  }
  return result;
}

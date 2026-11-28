/*
 * XREFs of IsUserCetAvailableInEnvironment @ 0x180110220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __cdecl IsUserCetAvailableInEnvironment(DWORD UserCetEnvironment)
{
  _BOOL8 v1; // rax
  int SystemInformation; // [rsp+30h] [rbp+8h] BYREF

  if ( UserCetEnvironment
    || (SystemInformation = 0, NtQuerySystemInformation(SystemShadowStackInformation, &SystemInformation, 4u, 0LL) < 0) )
  {
    LODWORD(v1) = 0;
  }
  else
  {
    return (SystemInformation & 2) != 0;
  }
  return v1;
}

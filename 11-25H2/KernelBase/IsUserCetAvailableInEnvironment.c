/*
 * XREFs of IsUserCetAvailableInEnvironment @ 0x18010D4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __cdecl IsUserCetAvailableInEnvironment(DWORD UserCetEnvironment)
{
  unsigned int SystemInformation; // [rsp+30h] [rbp+8h] BYREF

  if ( UserCetEnvironment )
    return 0;
  SystemInformation = 0;
  if ( NtQuerySystemInformation(SystemShadowStackInformation, &SystemInformation, 4u, 0LL) < 0 )
    return 0;
  else
    return (SystemInformation >> 1) & 1;
}

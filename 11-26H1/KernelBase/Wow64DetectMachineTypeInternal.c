/*
 * XREFs of Wow64DetectMachineTypeInternal @ 0x18008B700
 * Callers:
 *     ConstructKernelKeyPath @ 0x18005CE10 (ConstructKernelKeyPath.c)
 *     GetSystemWow64DirectoryW @ 0x18008B660 (GetSystemWow64DirectoryW.c)
 *     Wow64SetThreadDefaultGuestMachine @ 0x18008B6A0 (Wow64SetThreadDefaultGuestMachine.c)
 *     Wow64DetectMachineTypeInternal @ 0x18008B700 (Wow64DetectMachineTypeInternal.c)
 *     GetSystemWow64DirectoryA @ 0x18008C160 (GetSystemWow64DirectoryA.c)
 * Callees:
 *     Wow64DetermineEnvironment @ 0x18008B780 (Wow64DetermineEnvironment.c)
 */

__int16 Wow64DetectMachineTypeInternal()
{
  __int16 result; // ax

  while ( 1 )
  {
    Wow64DetermineEnvironment();
    if ( CachedWow64ProcessEnvironment != 2 )
      break;
    Wow64DetermineEnvironment();
    if ( CachedWow64ProcessEnvironment == 2 )
    {
      result = (__int16)NtCurrentTeb()->WOW32Reserved;
      if ( !result )
        return DefaultGuestMachine;
      return result;
    }
  }
  if ( CachedWow64ProcessEnvironment == 1 )
    return 332;
  if ( (unsigned int)(CachedWow64ProcessEnvironment - 3) < 2 )
    return CachedMachine;
  return 0;
}

/*
 * XREFs of Wow64DetectMachineTypeInternal @ 0x1800C6650
 * Callers:
 *     ConstructKernelKeyPath @ 0x18004BE90 (ConstructKernelKeyPath.c)
 *     GetSystemWow64DirectoryA @ 0x1800C6570 (GetSystemWow64DirectoryA.c)
 *     GetSystemWow64DirectoryW @ 0x1800C65B0 (GetSystemWow64DirectoryW.c)
 *     Wow64SetThreadDefaultGuestMachine @ 0x1800C65F0 (Wow64SetThreadDefaultGuestMachine.c)
 *     Wow64DetectMachineTypeInternal @ 0x1800C6650 (Wow64DetectMachineTypeInternal.c)
 * Callees:
 *     Wow64DetermineEnvironment @ 0x1800C66D0 (Wow64DetermineEnvironment.c)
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

/*
 * XREFs of PsInitializeSyscallProviders
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     Feature_Servicing_SyscallProviderWin32kMetadata__private_IsEnabledDeviceUsageNoInline
 *     PspRegisterSyscallProviderServiceTableMetadata
 *     PsRegisterSyscallProviderServiceTableMetadata
 *     VslInitializeSyscallProviders
 */

__int64 PsInitializeSyscallProviders()
{
  __int64 result; // rax

  result = Feature_Servicing_SyscallProviderWin32kMetadata__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    if ( VslVsmEnabled )
    {
      result = VslInitializeSyscallProviders();
      if ( (int)result >= 0 )
      {
        result = PspRegisterSyscallProviderServiceTableMetadata();
        PspSyscallProvidersEnabled = 1;
      }
    }
  }
  else if ( VslVsmEnabled && (result = VslInitializeSyscallProviders(), (int)result >= 0) )
  {
    PspSyscallProvidersEnabled = 1;
    return PsRegisterSyscallProviderServiceTableMetadata(0);
  }
  else
  {
    PspSyscallProvidersEnabled = 0;
  }
  return result;
}

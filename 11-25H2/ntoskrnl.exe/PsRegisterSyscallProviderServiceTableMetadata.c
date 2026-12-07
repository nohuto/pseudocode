/*
 * XREFs of PsRegisterSyscallProviderServiceTableMetadata
 * Callers:
 *     KeAddSystemServiceTable
 *     PsInitializeSyscallProviders
 * Callees:
 *     PsGetSessionIdEx
 *     VslRegisterSyscallProviderServiceTableMetadata
 */

__int64 __fastcall PsRegisterSyscallProviderServiceTableMetadata(unsigned int a1)
{
  __int64 v3; // rdi
  struct _MDL *v4; // rsi

  if ( !PspSyscallProvidersEnabled )
  {
    return 3221225629LL;
  }
  v3 = 2LL * a1;
  v4 = (struct _MDL *)*((_QWORD *)&KeServiceDescriptorTableShadow[v3 + 1] + 1);
  if ( !v4 )
  {
    return 3221225659LL;
  }
  if ( a1 == 1 && (unsigned int)PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process) == -1 )
  {
    return 3221226581LL;
  }
  return VslRegisterSyscallProviderServiceTableMetadata(a1, KeServiceDescriptorTableShadow[v3 + 1], v4);
}

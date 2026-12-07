/*
 * XREFs of PcwRegister
 * Callers:
 *     ExpRegisterCounterSet
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExpPcwDisabledStatus
 *     ExReleaseExtensionTable
 */

NTSTATUS __stdcall PcwRegister(PPCW_REGISTRATION *Registration, PPCW_REGISTRATION_INFORMATION Info)
{
  NTSTATUS v4; // ebx

  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
  {
    v4 = guard_dispatch_icall_no_overrides((__int64)Registration, Info);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
  }
  else
  {
    *Registration = 0LL;
    return ExpPcwDisabledStatus();
  }
  return v4;
}

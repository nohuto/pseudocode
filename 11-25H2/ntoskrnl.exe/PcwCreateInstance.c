/*
 * XREFs of PcwCreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExpPcwDisabledStatus
 *     ExReleaseExtensionTable
 */

NTSTATUS __stdcall PcwCreateInstance(
        PPCW_INSTANCE *Instance,
        PPCW_REGISTRATION Registration,
        PCUNICODE_STRING Name,
        ULONG Count,
        PPCW_DATA Data)
{
  NTSTATUS v9; // ebx

  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
  {
    v9 = guard_dispatch_icall_no_overrides((__int64)Instance, Registration, Name, Count, Data);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
  }
  else
  {
    *Instance = 0LL;
    return ExpPcwDisabledStatus();
  }
  return v9;
}

/*
 * XREFs of PcwAddInstance
 * Callers:
 *     EtwpEventTracingCounterSetCallback
 *     FsRtlDiskIOCounterSetCallback
 *     KiSynchNumaCounterSetCallback
 *     PoThermalCounterSetCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExpPcwDisabledStatus
 *     ExReleaseExtensionTable
 */

NTSTATUS __stdcall PcwAddInstance(PPCW_BUFFER Buffer, PCUNICODE_STRING Name, ULONG Id, ULONG Count, PPCW_DATA Data)
{
  NTSTATUS v6; // ebx

  if ( !ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
  {
    return ExpPcwDisabledStatus();
  }
  v6 = guard_dispatch_icall_no_overrides(Buffer);
  ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
  return v6;
}

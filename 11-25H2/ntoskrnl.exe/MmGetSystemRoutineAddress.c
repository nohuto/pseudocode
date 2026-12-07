/*
 * XREFs of MmGetSystemRoutineAddress
 * Callers:
 *     HalpCmciLoadThresholdConfiguration
 *     HalpDmaCvmQueryRegistryKeys
 *     HalpMcEnumerateAndSetPatchConfig
 *     HalpMcGetLoadConfiguration
 *     HalpMcGetRollbackRequest
 *     HalpPmuArbiterQueryRegistryQuantum
 * Callees:
 *     ExFreePool
 *     KeDelayExecutionThread
 *     MiMarkKernelCfgTarget
 *     RtlFindExportedRoutineByName
 *     RtlUnicodeStringToAnsiString
 */

PVOID __stdcall MmGetSystemRoutineAddress(PUNICODE_STRING SystemRoutineName)
{
  NTSTATUS i; // eax
  PVOID ExportedRoutineByName; // rbx
  void *v5; // rcx
  STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  for ( i = RtlUnicodeStringToAnsiString(&DestinationString, SystemRoutineName, 1u);
        i < 0;
        i = RtlUnicodeStringToAnsiString(&DestinationString, SystemRoutineName, 1u) )
  {
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
  }
  ExportedRoutineByName = RtlFindExportedRoutineByName(PsNtosImageBase, DestinationString.Buffer);
  if ( !ExportedRoutineByName )
  {
    v5 = *(void **)&KeNumberProcessorsGroup0[17];
    ExportedRoutineByName = RtlFindExportedRoutineByName(v5, DestinationString.Buffer);
  }
  if ( DestinationString.Buffer )
  {
    ExFreePool(DestinationString.Buffer);
  }
  if ( ExportedRoutineByName && (int)MiMarkKernelCfgTarget((__int64)ExportedRoutineByName) < 0 )
  {
    return 0LL;
  }
  return ExportedRoutineByName;
}

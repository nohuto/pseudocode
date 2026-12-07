/*
 * XREFs of PopCheckpointSystemSleepUnsafe
 * Callers:
 *     PopCheckpointSystemSleep
 *     PopEnableSystemSleepCheckpoint
 * Callees:
 *     ExSetFirmwareEnvironmentVariable
 *     HalSetEnvironmentVariableEx
 *     VslReportBugCheckProgress
 */

NTSTATUS __fastcall PopCheckpointSystemSleepUnsafe(char a1)
{
  char Value; // [rsp+40h] [rbp+8h] BYREF

  Value = a1;
  if ( !PoAllProcIntrDisabled )
  {
    return ExSetFirmwareEnvironmentVariable(
             (PUNICODE_STRING)&PopCheckpointSystemSleepVariable,
             (LPGUID)&SYSTEM_SLEEP_ETW_CHECKPOINT_GUID,
             &Value,
             1u,
             1u);
  }
  if ( PopCheckpointEfiRuntimeRedirected )
  {
    return VslReportBugCheckProgress(
             (char *)L"SystemSleepCheckpoint",
             (__int128 *)&SYSTEM_SLEEP_ETW_CHECKPOINT_GUID,
             &Value,
             1u,
             1);
  }
  return HalSetEnvironmentVariableEx(
           L"SystemSleepCheckpoint",
           (__int64)&SYSTEM_SLEEP_ETW_CHECKPOINT_GUID,
           (__int64)&Value,
           1u,
           1);
}

/*
 * XREFs of ExSetFirmwareEnvironmentVariable
 * Callers:
 *     NtSetSystemEnvironmentValueEx
 *     PopCheckpointSystemSleepUnsafe
 *     PopClearSystemSleepCheckpoint
 * Callees:
 *     ExFreePoolWithTag
 *     ExpSetFirmwareEnvironmentVariable
 *     ExpUnicodeStringToNonpagedWStr
 */

NTSTATUS ExSetFirmwareEnvironmentVariable(
        PUNICODE_STRING VariableName,
        LPGUID VendorGuid,
        PVOID Value,
        ULONG ValueLength,
        ULONG Attributes)
{
  wchar_t *v9; // rdi
  NTSTATUS v10; // ebx

  if ( dword_140EFF310 != 2 )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  v9 = ExpUnicodeStringToNonpagedWStr((const void **)VariableName);
  if ( !v9 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v10 = ExpSetFirmwareEnvironmentVariable(
          v9,
          (__int64)VendorGuid,
          (unsigned __int64)Value,
          Value != 0LL ? ValueLength : 0,
          Attributes,
          0);
  ExFreePoolWithTag(v9, 0);
  return v10;
}

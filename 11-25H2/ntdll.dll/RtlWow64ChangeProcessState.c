/*
 * XREFs of RtlWow64ChangeProcessState
 * Callers:
 *     <none>
 * Callees:
 *     Feature_SuspendThread2__private_IsEnabledNoReportingNoInline
 *     NtChangeProcessState
 *     RtlpWow64SuspendProcess
 */

NTSTATUS RtlWow64ChangeProcessState(
        HANDLE ProcessStateChangeHandle,
        HANDLE ProcessHandle,
        PROCESS_STATE_CHANGE_TYPE StateChangeType)
{
  void *v3; // r9
  void *v4; // rbx
  SIZE_T ExtendedInformationLength; // [rsp+20h] [rbp-18h]
  int v9; // [rsp+60h] [rbp+28h]
  ULONG Reserved; // [rsp+68h] [rbp+30h]

  v4 = v3;
  if ( StateChangeType )
  {
    LODWORD(ExtendedInformationLength) = v9;
    return NtChangeProcessState(
             ProcessStateChangeHandle,
             ProcessHandle,
             StateChangeType,
             v3,
             ExtendedInformationLength,
             Reserved);
  }
  else
  {
    if ( !(unsigned int)Feature_SuspendThread2__private_IsEnabledNoReportingNoInline() )
    {
      return RtlpWow64SuspendProcess(ProcessHandle, ProcessStateChangeHandle, 2u);
    }
    if ( v9 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( v4 || Reserved )
    {
      return STATUS_INVALID_PARAMETER;
    }
    else
    {
      return RtlpWow64SuspendProcess(ProcessHandle, ProcessStateChangeHandle, 2u);
    }
  }
}

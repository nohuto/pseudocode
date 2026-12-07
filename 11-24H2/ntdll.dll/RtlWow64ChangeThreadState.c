/*
 * XREFs of RtlWow64ChangeThreadState
 * Callers:
 *     <none>
 * Callees:
 *     Feature_SuspendThread2__private_IsEnabledNoReportingNoInline
 *     NtChangeThreadState
 *     RtlpWow64ChangeThreadStateSuspend
 *     RtlpWow64SuspendThread
 */

NTSTATUS RtlWow64ChangeThreadState(
        HANDLE ThreadStateChangeHandle,
        HANDLE ThreadHandle,
        THREAD_STATE_CHANGE_TYPE StateChangeType)
{
  void *v3; // r9
  void *v4; // rsi
  SIZE_T ExtendedInformationLength; // [rsp+20h] [rbp-18h]
  unsigned int v9; // [rsp+60h] [rbp+28h]
  ULONG Reserved; // [rsp+68h] [rbp+30h]

  v4 = v3;
  if ( StateChangeType )
  {
    LODWORD(ExtendedInformationLength) = v9;
    return NtChangeThreadState(
             ThreadStateChangeHandle,
             ThreadHandle,
             StateChangeType,
             v3,
             ExtendedInformationLength,
             Reserved);
  }
  else if ( (unsigned int)Feature_SuspendThread2__private_IsEnabledNoReportingNoInline() )
  {
    return RtlpWow64ChangeThreadStateSuspend(ThreadStateChangeHandle, ThreadHandle, v4, v9, Reserved);
  }
  else
  {
    return RtlpWow64SuspendThread(ThreadHandle, ThreadStateChangeHandle, 0LL);
  }
}

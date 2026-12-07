/*
 * XREFs of RtlGetSessionProperties
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtQueryInformationJobObject
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS RtlGetSessionProperties(ULONG SessionId, PULONG SharedUserSessionId)
{
  NTSTATUS v4; // ebx
  _BYTE *SharedData; // rcx
  _BYTE JobObjectInformation[624]; // [rsp+30h] [rbp-288h] BYREF

  memset_thunk_772440563353939046(JobObjectInformation, 0, 0x270uLL);
  if ( SessionId == -1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = 0;
  if ( !SharedUserSessionId )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *SharedUserSessionId = 0;
  if ( RtlGetCurrentServiceSessionId() )
  {
    SharedData = NtCurrentPeb()->SharedData;
  }
  else
  {
    NtQueryInformationJobObject(0LL, 0x27u, JobObjectInformation, 0x270u, 0LL);
    SharedData = JobObjectInformation;
  }
  *SharedUserSessionId = *((_DWORD *)SharedData + 6) == SessionId;
  return v4;
}

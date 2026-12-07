/*
 * XREFs of NtfsWriteEtwEvent
 * Callers:
 *     NtfsRepairWriteEvent
 *     NtfsRepairWriteEventWithLimit
 *     NtfsRepairWriteResumedEvent
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

NTSTATUS __fastcall NtfsWriteEtwEvent(
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  NTSTATUS result; // eax
  NTSTATUS v4; // [rsp+68h] [rbp+20h]

  if ( qword_140099AE8 )
  {
    result = EtwWrite(qword_140099AE8, EventDescriptor, 0LL, UserDataCount, UserData);
    v4 = result;
    if ( result < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)result < 0xFFFFFFED
        && result != STATUS_MORE_PROCESSING_REQUIRED
        && result != STATUS_END_OF_FILE
        && (unsigned int)(result + 2147483643) > 1
        && result != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal(0LL, result, 0x2E3A39u);
      }
      _InterlockedIncrement((_DWORD *)&xmmword_140098FE0 + 1);
      return v4;
    }
  }
  else
  {
    _InterlockedIncrement((_DWORD *)&xmmword_140098FE0 + 1);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x2E3A2Au);
    }
    return STATUS_INVALID_HANDLE;
  }
  return result;
}

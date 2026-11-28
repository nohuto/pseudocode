/*
 * XREFs of NtfsWriteEtwEvent @ 0x1400FBF78
 * Callers:
 *     NtfsRepairWriteEvent @ 0x1400F988C (NtfsRepairWriteEvent.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1400F99C0 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsRepairWriteResumedEvent @ 0x1400F9D68 (NtfsRepairWriteResumedEvent.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall NtfsWriteEtwEvent(
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  NTSTATUS result; // eax
  NTSTATUS v4; // [rsp+68h] [rbp+20h]

  if ( qword_140099AA8 )
  {
    result = EtwWrite(qword_140099AA8, EventDescriptor, 0LL, UserDataCount, UserData);
    v4 = result;
    if ( result < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)result < 0xFFFFFFED
        && result != -1073741802
        && result != -1073741807
        && (unsigned int)(result + 2147483643) > 1
        && result != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, result, 0x2E3A39u);
      }
      _InterlockedIncrement((_DWORD *)&xmmword_140098FA0 + 1);
      return v4;
    }
  }
  else
  {
    _InterlockedIncrement((_DWORD *)&xmmword_140098FA0 + 1);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x2E3A2Au);
    return -1073741816;
  }
  return result;
}

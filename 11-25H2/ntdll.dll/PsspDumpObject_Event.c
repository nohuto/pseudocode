/*
 * XREFs of PsspDumpObject_Event
 * Callers:
 *     PsspWalkHandleTable
 * Callees:
 *     NtQueryEvent
 */

NTSTATUS __fastcall PsspDumpObject_Event(void *a1, void *a2, unsigned int a3, ULONG *ReturnLength)
{
  *ReturnLength = 0;
  if ( a3 < 8 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  else
  {
    return NtQueryEvent(a1, EventBasicInformation, a2, 8u, ReturnLength);
  }
}

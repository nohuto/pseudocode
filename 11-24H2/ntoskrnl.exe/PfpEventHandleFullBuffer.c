/*
 * XREFs of PfpEventHandleFullBuffer
 * Callers:
 *     PfFbLogEntryComplete
 *     PfLogEvent
 * Callees:
 *     KeSetEvent
 *     PfTFullEventListAdd
 */

unsigned int __fastcall PfpEventHandleFullBuffer(__int64 a1, _SLIST_ENTRY *a2)
{
  unsigned int result; // eax

  result = (unsigned int)PfTFullEventListAdd(a1, a2);
  if ( !*(_DWORD *)(a1 + 740) )
  {
    result = *(unsigned __int16 *)(a1 + 544);
    if ( result >= (unsigned int)(2 * KeNumberProcessors_0 + 4) >> 1 )
    {
      return KeSetEvent((PRKEVENT)(a1 + 736), 0, 0);
    }
  }
  return result;
}

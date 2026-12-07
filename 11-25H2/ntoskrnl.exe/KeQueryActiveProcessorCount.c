/*
 * XREFs of KeQueryActiveProcessorCount
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall KeQueryActiveProcessorCount(PKAFFINITY ActiveProcessors)
{
  unsigned __int64 v1; // rax

  if ( ActiveProcessors )
  {
    v1 = *((_QWORD *)&KeActiveProcessors + 1);
    *ActiveProcessors = *((_QWORD *)&KeActiveProcessors + 1);
  }
  else
  {
    if ( !(_WORD)KiActiveGroups )
    {
      return 0;
    }
    v1 = *((_QWORD *)&KeActiveProcessors + 1);
  }
  return __popcnt(v1);
}

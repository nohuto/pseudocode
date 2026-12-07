/*
 * XREFs of EtwpInitializeStackLookasideList
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     RtlRaiseStatus
 */

_SLIST_HEADER *EtwpInitializeStackLookasideList()
{
  _SLIST_HEADER *result; // rax

  result = &EtwpStackLookAsideList;
  if ( ((unsigned __int8)&EtwpStackLookAsideList & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  dword_140E29110 = 0;
  dword_140E29114 = 0;
  EtwpStackLookAsideList = 0LL;
  return result;
}

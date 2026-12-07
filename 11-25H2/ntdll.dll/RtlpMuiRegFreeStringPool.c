/*
 * XREFs of RtlpMuiRegFreeStringPool
 * Callers:
 *     RtlpMuiRegFreeRegistryInfo
 *     RtlpMuiRegResizeStringPool
 * Callees:
 *     RtlFreeHeap
 */

LOGICAL __fastcall RtlpMuiRegFreeStringPool(PVOID BaseAddress)
{
  LOGICAL result; // eax

  if ( BaseAddress )
  {
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
  }
  return result;
}

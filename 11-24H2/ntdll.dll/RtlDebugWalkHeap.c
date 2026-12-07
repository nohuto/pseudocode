/*
 * XREFs of RtlDebugWalkHeap
 * Callers:
 *     RtlpWalkHeap
 * Callees:
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpCheckHeapSignature
 *     RtlpHeapExceptionFilter
 *     RtlpValidateHeap
 */

char __fastcall RtlDebugWalkHeap(_DWORD *a1)
{
  char v2; // bl

  v2 = 0;
  if ( RtlpCheckHeapSignature(a1, "RtlWalkHeap") )
  {
    return RtlpValidateHeap((__int64)a1, 0);
  }
  return v2;
}

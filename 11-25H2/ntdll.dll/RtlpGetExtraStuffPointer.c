/*
 * XREFs of RtlpGetExtraStuffPointer
 * Callers:
 *     RtlDebugAllocateHeap
 *     RtlDebugFreeHeap
 *     RtlDebugReAllocateHeap
 *     RtlGetUserInfoHeap
 *     RtlpAllocateHeap
 *     RtlpReAllocateHeap
 *     RtlpValidateHeapSegment
 *     RtlSetUserValueHeap
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpGetExtraStuffPointer(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 15) == 4 )
  {
    return a1 - 32;
  }
  else
  {
    return a1 + 16LL * *(unsigned __int16 *)(a1 + 8) - 16;
  }
}

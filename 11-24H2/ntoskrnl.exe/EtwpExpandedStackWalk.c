/*
 * XREFs of EtwpExpandedStackWalk
 * Callers:
 *     <none>
 * Callees:
 *     RtlWalkFrameChain
 */

ULONG __fastcall EtwpExpandedStackWalk(__int64 a1)
{
  ULONG result; // eax

  result = RtlWalkFrameChain(*(PVOID **)a1, *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28));
  *(_DWORD *)(a1 + 32) = result;
  return result;
}

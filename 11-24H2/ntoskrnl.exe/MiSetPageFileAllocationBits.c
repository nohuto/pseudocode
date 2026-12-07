/*
 * XREFs of MiSetPageFileAllocationBits
 * Callers:
 *     MiFindFreePageFileSpace
 *     MiFindPageFileWriteCluster
 *     MiGatherPagefilePages
 * Callees:
 *     RtlSetBits
 */

__int64 __fastcall MiSetPageFileAllocationBits(__int64 a1, ULONG a2, ULONG a3)
{
  __int64 result; // rax

  RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(a1 + 80) + 8LL), a2, a3);
  result = *(_DWORD *)(a1 + 12) - a3;
  *(_DWORD *)(a1 + 12) = result;
  return result;
}
